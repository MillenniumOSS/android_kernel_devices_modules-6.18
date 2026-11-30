/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _TRAN_TOUCH_PANEL_SHIM_H_
#define _TRAN_TOUCH_PANEL_SHIM_H_

enum tran_tp_ext_cmd {
	TRAN_TP_CMD_RESET_LEVEL = 1001,
	TRAN_TP_CMD_RESUME_BY_DDI = 1002,
	TRAN_TP_CMD_RESUME_RESET = 1002,
	TRAN_TP_CMD_GET_GESTURE_ENABLE = 1003,
	TRAN_TP_CMD_SHUTDOWN = 1004,
};

extern unsigned int tran_call_tp_cmd_handle(unsigned int cmd, void *data);

#endif /* _TRAN_TOUCH_PANEL_SHIM_H_ */
