#pragma once
#ifndef FIVE_PLUSE_CTRL
#define FIVE_PLUSE_CTRL

#ifdef __cplusplus
extern "C" {
#endif




//定义状态枚举
typedef enum {
    STATE_WAIT = 0,  // 等待状态（默认值为0）
    STATE_WORK       // 工作状态（自动递增为1）
} AppState_t;
static AppState_t current_state_PA = STATE_WAIT;






void five_pluse_ctrl(void);



#ifdef __cplusplus
}
#endif

#endif /* __ADC_SIN_TEST_H */
