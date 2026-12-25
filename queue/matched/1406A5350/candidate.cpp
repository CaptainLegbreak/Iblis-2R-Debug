// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern unsigned int g_0000000149E89D7C;   // 0x0000000149E89D7C
extern unsigned int g_0000000149E89D80;   // 0x0000000149E89D80
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
bool sub_00000001406A5C40();   // 0x00000001406A5C40
void sub_00000001406A8590(int);   // 0x00000001406A8590
void sub_00000001406A9460();   // 0x00000001406A9460
void sub_00000001406AAA00(void*, unsigned char, void*);   // 0x00000001406AAA00
int sub_0000000143701630();   // 0x0000000143701630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A5350
void sub_00000001406A5350(int nArg1)
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x65A, (char const*)"ClientBeginNewTradeOffer");
    if (sub_00000001406A5C40())
        return;
    unsigned int nLocal1 = sub_0000000143701630();
    if (g_0000000149E89D7C + 0x1388 > nLocal1)
    {
        if (g_0000000149E89D80 + 1000 < nLocal1)
        {
            g_0000000149E89D80 = nLocal1;
            UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
            UNIT* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
            sub_00000001406AAA00(pLocal3, 9, pLocal2);
        }
        return;
    }
    int nLocal4;
    if (sub_00000001404BA380(&nLocal4))
        return;
    g_0000000149E89D7C = nLocal1;
    g_0000000149E89D80 = nLocal1;
    sub_00000001406A8590(nArg1);
    sub_00000001406A9460();
}
