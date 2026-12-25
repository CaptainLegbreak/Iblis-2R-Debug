// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E17810;
struct Object_140E17810_1;
struct Object_140E17810_2;
struct UNIT;
struct Object_140E17810_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140E17810_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E17810
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499DEEA8[];   // 0x00000001499DEEA8
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140E0D9A0(void*);   // 0x0000000140E0D9A0

// 0x0000000140E17810
void sub_0000000140E17810(Object_140E17810* pArg1, Object_140E17810_1* pArg2)
{
    Object_140E17810* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp", 243);
    Object_140E17810_2* pLocal4 = (Object_140E17810_2*)(&pLocal1->n20);
    if (nLocal3 >= 537 && nLocal3 <= 539)
    {
        if (sub_0000000140E0D9A0(pLocal1->p08) && (pLocal1->n14 == 1 && !pLocal4->n98 || pLocal1->n14 == 2 && pLocal4->n98))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 40, 0))
    {
        switch (nLocal3)
        {
        case 511:
            if (!sub_00000001409A5180(pLocal2, 40, 4))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 520:
            if (!sub_00000001409A5180(pLocal2, pLocal1->n2F0, 10))
            {
                if (!sub_00000001409A5180(pLocal2, 40, 5))
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 4);
                else if (sub_00000001409A5180(pLocal2, 40, 13))
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
            }
            break;
        case 513:
            if (!sub_00000001409A5180(pLocal2, 40, 6))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 521:
            if (sub_00000001409A5180(pLocal2, 40, 13))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
            break;
        case 515:
            if (!sub_00000001409A5180(pLocal2, 40, 8))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 512:
            if (!sub_00000001409A5180(pLocal2, 40, 9))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
                break;
            }
            if (sub_00000001409A5180(pLocal2, 40, 13))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
        }
        return;
    }
    if (pLocal1->n14 >= 4)
        return;
    int nLocal5 = g_00000001499DEEA8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal5 != -1 && (unsigned long long)(long long)nLocal5 < 9)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, nLocal5);
}
