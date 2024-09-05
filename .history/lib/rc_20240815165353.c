#include "nrf24l01.h"
#include "tjc_usart_hmi.h"
#include "rc.h"

uint8_t send_data[30];


void RC_init(){
    while(NRF24L01_Check())
	{
		//printf("检测不到NRF24L01无线模块，请检查硬件连接\r\n"); 
        //HMI_send_string();
 		HAL_Delay(1000);
	}
    //printf("NRF24L01无线模块硬件连接正常\r\n");
	NRF24L01_TX_Mode();//设置为发送模式

}

void RC_key_scan(){
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_R_PORT,KEY_R_R_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_U_PORT,KEY_R_U_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_D_PORT,KEY_R_D_PIN);

    end_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_R_PORT,KEY_R_R_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_U_PORT,KEY_R_U_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_D_PORT,KEY_R_D_PIN);

    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);

    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);

    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);
    send_data[0] = HAL_GPIO_ReadPin(KEY_R_L_PORT,KEY_R_L_PIN);

}

void RC_send(){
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

}
