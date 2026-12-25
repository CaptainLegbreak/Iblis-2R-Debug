// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DDA0;
struct Registry_1409A3300;
struct Object_14199DDA0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
void* sub_000000014197C4D0(int);   // 0x000000014197C4D0
int sub_0000000141980280(void*, void*, ...);   // 0x0000000141980280
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199DDA0
void sub_000000014199DDA0(int nArg1, void* pArg2, int nArg3)
{
    Object_14199DDA0* pLocal1 = (Object_14199DDA0*)sub_000000014197C4D0(nArg1);
    if (pLocal1)
    {
        if (nArg3 == 2)
        {
            sub_00000001404D1020((Registry_1409A3300*)(&pLocal1->n98), pArg2);
            return;
        }
        if (nArg3 == 3)
        {
            if (!sub_0000000143776CB0(pArg2, (void*)"GBR"))
            {
                sub_0000000141980280(&pLocal1->n98, (void*)"GB");
                return;
            }
            if (!sub_0000000143776CB0(pArg2, (void*)"KOR"))
            {
                sub_0000000141980280(&pLocal1->n98, (void*)"KR");
                return;
            }
            LogWrite((char const*)"PlatformServices", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 0x445, (char const*)"User ISO Alpha-3 country code: %s isn't explicilty handled.  Not setting.", pArg2);
        }
    }
}
