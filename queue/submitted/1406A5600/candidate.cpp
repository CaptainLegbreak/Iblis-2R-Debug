// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149E89D48;   // 0x0000000149E89D48
void sub_00000001406A7C30(void*);   // 0x00000001406A7C30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406A9820();   // 0x00000001406A9820
void sub_00000001406AA8C0();   // 0x00000001406AA8C0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406A5600
void sub_00000001406A5600(void* pArg1)
{
    LogWrite((void*)"\"trade.cpp\"", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x61C, (void*)"ClientTradeEventAbort");
    g_0000000149E89D48 = 0;
    sub_00000001406A9820();
    sub_00000001406AA8C0();
    sub_00000001406A7C30(pArg1);
}
