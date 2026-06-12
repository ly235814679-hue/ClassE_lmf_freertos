#include "five_pluse_ctrl.h" 
#include "bsp_sys_ctrl.h"
#include "bsp_led.h"

/**
  * @brief  控制功放打五次脉冲
  */
void five_pluse_ctrl(void)
{
    if(current_state_PA  == STATE_WORK){
         led2_toggle();
         Cool_Pulse_ctr(5);
         current_state_PA = STATE_WAIT;
    }
}
