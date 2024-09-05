#include "nrf24l01.h"
#include "tjc_usart_hmi.h"
#include "rc.h"
#include "stdbool.h"
#include "adc.h"

uint8_t send_data[17];
bool key_data[16];
uint16_t ADC_value[ADC_CHANNEL];

void RC_init(){
    while(NRF24L01_Check())
	{
        HMI_send_string("page0.t3.txt","Unconnected");
 		HAL_Delay(1000);
	}
	NRF24L01_TX_Mode();//设置为发送模式
    HMI_send_string("page0.t3","Connected Mode:TX");
}

void set_bit(uint8_t *num, int pos, int value) {
    if (value) {
        // 将对应位设置为1
        *num |= (1 << pos);
    } else {
        // 将对应位设置为0
        *num &= ~(1 << pos);
    }
}

int uint8ToDecimalNumber(uint8_t value) {
    char binaryArr[8];

    // 生成二进制位的数组
    for (int i = 7; i >= 0; --i) {
        binaryArr[i] = ((value >> i) & 1) ? '1' : '0';
    }
    
    // 将二进制位的数组转换为十进制数字
    int decimalNumber = 0;
    for (int i = 0; i < 8; i++) {
        decimalNumber = decimalNumber * 10 + (binaryArr[i] - '0');
    }

    return decimalNumber;
}

void RC_key_scan(){
    key_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    key_data[1] = HAL_GPIO_ReadPin(KEY_R_R_PORT,KEY_R_R_PIN);
    key_data[2] = HAL_GPIO_ReadPin(KEY_R_U_PORT,KEY_R_U_PIN);
    key_data[3] = HAL_GPIO_ReadPin(KEY_R_D_PORT,KEY_R_D_PIN);

    key_data[4] = HAL_GPIO_ReadPin(KEY_L_L_PORT,KEY_L_L_PIN);
    key_data[5] = HAL_GPIO_ReadPin(KEY_L_R_PORT,KEY_L_R_PIN);
    key_data[6] = HAL_GPIO_ReadPin(KEY_L_U_PORT,KEY_L_U_PIN);
    key_data[7] = HAL_GPIO_ReadPin(KEY_L_D_PORT,KEY_L_D_PIN);

    key_data[8] = HAL_GPIO_ReadPin(KEY_R_1_PORT,KEY_R_1_PIN);
    key_data[9] = HAL_GPIO_ReadPin(KEY_R_2_PORT,KEY_R_2_PIN);
    key_data[10] = HAL_GPIO_ReadPin(KEY_L_1_PORT,KEY_L_1_PIN);
    key_data[11] = HAL_GPIO_ReadPin(KEY_L_2_PORT,KEY_L_2_PIN);

    key_data[12] = HAL_GPIO_ReadPin(SW_R_1_PORT,SW_R_1_PIN);
    key_data[13] = HAL_GPIO_ReadPin(SW_R_2_PORT,SW_R_2_PIN);
    key_data[14] = HAL_GPIO_ReadPin(SW_L_1_PORT,SW_L_1_PIN);
    key_data[15] = HAL_GPIO_ReadPin(SW_L_2_PORT,SW_L_2_PIN);
}
double VSense;
float temp;
int temp_mea_flag=0;
void RC_adc_scan(){
    HAL_ADC_Start_DMA(&hadc1,(uint32_t*)ADC_value,sizeof(ADC_value)/sizeof(ADC_value[0]));

    if(temp_mea_flag==100){
			VSense = (double)ADC_value[5]*(3.3/4096.0);
			temp = ((1.43 - VSense)/0.0043+25.0);
			OLED_ShowString(4,1,"Temp        C");
			OLED_ShowFNum(4,6,temp,5,3);
			temp_mea_flag=0;
		}
		temp_mea_flag++;
}

void RC_send(){
    send_data[0]=0xA5;
	send_data[1]=ADC_value[0] & 0xFF;
	send_data[2]=(ADC_value[0]>>8) & 0xFF;
	send_data[3]=ADC_value[1] & 0xFF;
	send_data[4]=(ADC_value[1]>>8) & 0xFF;
	send_data[5]=ADC_value[2] & 0xFF;
	send_data[6]=(ADC_value[2]>>8) & 0xFF;
	send_data[7]=ADC_value[3] & 0xFF;
	send_data[8]=(ADC_value[3]>>8) & 0xFF;
    send_data[9]=ADC_value[4] & 0xFF;
	send_data[10]=(ADC_value[4]>>8) & 0xFF;
    send_data[11]=ADC_value[5] & 0xFF;
	send_data[12]=(ADC_value[5]>>8) & 0xFF;

    for(int i=0;i<8;i++)
        set_bit(&send_data[13],i,key_data[i]);
    for(int i=8;i<16;i++)
        set_bit(&send_data[14],i-8,key_data[i]);

    uint32_t sum=0;
    for(int i=0;i<=14;i++)
        sum+=send_data[i];
    send_data[15] = (uint8_t)(sum%256);
	//send_data[15]=(uint8_t) ((send_data[1]+send_data[2]+send_data[3]+send_data[4]+send_data[5]+send_data[6]+send_data[7]+send_data[8]+send_data[9]))%256;
	send_data[16]=0x5A;

    if(NRF24L01_TxPacket(send_data)==TX_OK)
    {
      //printf("NRF24L01无线模块数据发送成功：%s\r\n",Send_Out);
    }
    else
    {
      //printf("NRF24L01无线模块数据发送失败\r\n");
    } 
}

void RC_dispaly(){
    
    int value1,value2;
    value1 = uint8ToDecimalNumber(send_data[13]);
    value2 = uint8ToDecimalNumber(send_data[14]);

    HMI_sned_number("page0.n1.val",value1);
    HMI_sned_number("page0.n6.val",value2);

    HMI_sned_number("page0.n2.val",ADC_value[0]);
    HMI_sned_number("page0.n3.val",ADC_value[1]);

    HMI_sned_number("page0.n4.val",ADC_value[2]);
    HMI_sned_number("page0.n5.val",ADC_value[3]);

    HMI_sned_number("page0.n7.val",ADC_value[4]);
    HMI_sned_number("page0.n8.val",ADC_value[5]);

    HMI_sned_number("page0.n0.val",ADC_value[6]);
}

void RC_Pack(){
    RC_key_scan();
    RC_adc_scan();
    RC_dispaly();
    RC_send();
}
