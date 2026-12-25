// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A6D00;

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern int g_0000000149E89CB4;   // 0x0000000149E89CB4
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CBC;   // 0x0000000149E89CBC
extern char g_0000000149E89CC0[];   // 0x0000000149E89CC0
extern int g_0000000149E89CE8;   // 0x0000000149E89CE8
extern unsigned char g_0000000149E89D10;   // 0x0000000149E89D10
void sub_00000001406A6D00(Object_1406A6D00*);   // 0x00000001406A6D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A6D90
void sub_00000001406A6D90()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 290, "sResetTradeState");
    g_0000000149E89CB0 = 0;
    g_0000000149E89CB4 = 0;
    g_0000000149E89CB8 = 0;
    g_0000000149E89CBC = 0;
    g_0000000149E89D10 = 0;
    sub_00000001406A6D00((Object_1406A6D00*)g_0000000149E89CC0);
    sub_00000001406A6D00((Object_1406A6D00*)(&g_0000000149E89CE8));
}
