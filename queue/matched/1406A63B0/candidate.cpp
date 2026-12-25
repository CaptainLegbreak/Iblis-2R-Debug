// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149E89D6D;   // 0x0000000149E89D6D
extern int g_0000000149E89D70;   // 0x0000000149E89D70
extern char g_0000000149E89D74[];   // 0x0000000149E89D74
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0
int sub_00000001437963C0(void*);   // 0x00000001437963C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A63B0
int sub_00000001406A63B0()
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 160, (char const*)"sTradeGetNextId");
    if (!g_0000000149E89D6D)
    {
        g_0000000149E89D6D = 1;
        unsigned long long nLocal1 = TIME_GetNanoseconds();
        sub_00000001437962A0((int*)g_0000000149E89D74, (int)(nLocal1 / 0xF4240));
    }
    int nLocal2 = 0;
    do
    {
        nLocal2 = sub_00000001437963C0(g_0000000149E89D74);
    } while (nLocal2 == 0 || nLocal2 == g_0000000149E89D70);
    g_0000000149E89D70 = nLocal2;
    return nLocal2;
}
