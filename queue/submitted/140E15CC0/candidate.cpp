// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E15CC0;
struct Object_140E15CC0_1;
struct Object_140E15CC0_2;
struct UNIT;
struct Object_140E15CC0_2
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E15CC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140E15CC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499DE9E8[];   // 0x00000001499DE9E8
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560

// 0x0000000140E15CC0
void sub_0000000140E15CC0(Object_140E15CC0* pArg1, Object_140E15CC0_2* pArg2)
{
    Object_140E15CC0* pLocal1 = pArg1;
    Object_140E15CC0_1* pLocal2 = (Object_140E15CC0_1*)(&pLocal1->n20);
    void* pLocal3 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
    int nLocal4 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 461);
    if (!pLocal1->n11)
        return;
    if (nLocal4 != 0)
    {
        int nLocal6 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 13);
        switch (nLocal5)
        {
        case 511:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 5))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 520:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 6))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 512:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 7))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 513:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 8))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 515:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 9))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        return;
    }
    if (nLocal5 >= 537 && nLocal5 <= 539 && !pLocal2->n10)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 4);
    int nLocal7 = g_00000001499DE9E8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 9)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal7);
}
