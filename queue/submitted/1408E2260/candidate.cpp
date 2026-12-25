// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1408E2260;
struct Object_1408E2260_1;
struct Object_1408E2260_2;
struct Object_1408E2260_3;
struct Object_1408E2260_4;
struct Registry_1409A3300;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408E2260_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1408E2260_3
{
    char sz00[128];
};
struct Object_1408E2260_2
{
    char sz00[128];
};
struct Object_1408E2260_1
{
    char _unk0x00[0x10];
};
struct Object_1408E2260
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
};
struct Registry_1409A3300
{
    char _unk0x00[0x10];
};

extern unsigned int g_000000014998F574;   // 0x000000014998F574
extern Object_1408E2260_4 g_000000014998F580[];   // 0x000000014998F580
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void* sub_00000001408EC390(void*, void*);   // 0x00000001408EC390
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x00000001408E2260
void sub_00000001408E2260(UNIT* pArg1, void* pArg2, int nArg3, Object_1408E2260* pArg4)
{
    void* pLocal1 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline"));
    void* pLocal2 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"space"));
    void* pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"plus"));
    int nLocal4 = sub_0000000140A40920(pArg1);
    for (unsigned int nLocal5 = 0; nLocal5 < g_000000014998F574; ++nLocal5)
    {
        if (pArg4[(unsigned long long)nLocal5].n00 == nLocal4)
        {
            int nLocal6 = StatsGetCurrentStat(pArg1, 71, 0);
            if (pArg4[(unsigned long long)nLocal5].n00 == 8 || pArg4[(unsigned long long)nLocal5].n00 == 9)
                nLocal6 >>= 8;
            if (pArg4[(unsigned long long)nLocal5].n00 == 6 || pArg4[(unsigned long long)nLocal5].n00 == 7)
                nLocal6 >>= 8;
            if (pArg4[(unsigned long long)nLocal5].n00 == 10 || pArg4[(unsigned long long)nLocal5].n00 == 11)
                nLocal6 >>= 8;
            void* pLocal7 = nullptr;
            if (nLocal6 > 0)
                pLocal7 = sub_0000000140F44550(pArg4[(unsigned long long)nLocal5].n08);
            else if (nLocal6 < 0)
                pLocal7 = sub_0000000140F44550(pArg4[(unsigned long long)nLocal5].n0A);
            if (nLocal6 != 0)
            {
                Object_1408E2260_1 tLocal8;
                SStrPrintf((char*)(&tLocal8), 10, (char const*)"%i", nLocal6);
                Registry_1409A3300 tLocal9;
                sub_00000001404C7360(&tLocal9, &tLocal8);
                Object_1408E2260_2 tLocal10 = { "" };
                Object_1408E2260_3 tLocal11 = { "" };
                switch (pArg4[(unsigned long long)nLocal5].n04)
                {
                case 1:
                    if (nLocal6 > 0)
                        sub_0000000140366AB0(&tLocal11, pLocal3);
                    sub_00000001408EC390(&tLocal11, &tLocal9);
                    if (g_000000014998F580[(unsigned long long)nLocal5].n0C == 2)
                    {
                        sub_0000000140366AB0(&tLocal10, pLocal7);
                        sub_00000001408EC390(&tLocal10, pLocal2);
                        sub_00000001408EC390(&tLocal10, &tLocal11);
                        sub_00000001408EC390(&tLocal10, pLocal1);
                    }
                    else
                    {
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                        D2_ASSERT(0);
                    }
                    break;
                default:
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                    D2_ASSERT(0);
                }
                bcStrCat(pArg2, (void*)(long long)nArg3, &tLocal10);
            }
        }
    }
}
