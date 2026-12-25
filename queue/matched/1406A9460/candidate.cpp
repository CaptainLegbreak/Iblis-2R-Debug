// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149E89D38[];   // 0x0000000149E89D38
void sub_000000014036ADF0();   // 0x000000014036ADF0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001406A9220();   // 0x00000001406A9220
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A9460
void sub_00000001406A9460()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 969, "ShowWaitingForResponse");
    sub_00000001404035E0(1, 0);
    sub_00000001406A9220();
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_00000001406AC8E0(g_0000000149E89D38, &pLocal1);
    sub_000000014036ADF0();
}
