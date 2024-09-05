#ifndef __TJCUSARTHMI_H_
#define __TJCUSARTHMI_H_

#include "usart.h"

#define SERIAL_TFT_UART &huart3

/**
	��ӡ����Ļ����
*/
void TJCPrintf(const char *cmd, ...);
void initRingBuff(void);
void writeRingBuff(uint8_t data);
void deleteRingBuff(uint16_t size);
uint16_t getRingBuffLenght(void);
uint8_t read1BFromRingBuff(uint16_t position);
void serial_tft_uart_init(void);
void HMI_sned_number(char* name,int num);
void HMI_send_string(char* name,char* showdata);

void serial_tft_callback(void);
void serial_tft_init(void);

#define RINGBUFF_LEN	(500)     //�����������ֽ��� 500

#define usize getRingBuffLenght()
#define code_c() initRingBuff()
#define udelete(x) deleteRingBuff(x)
#define u(x) read1BFromRingBuff(x)


extern uint8_t RxBuff[1];

#endif
