// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA52F0;
struct Object_140F19280;
struct Object_140F19280_1;
struct Object_140F19280_2;
struct UNIT;
struct Object_140F19280_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
    char _unk0x50[0x34];
    int n84;                                // 0x84
    char _unk0x88[0x38];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                     // 0x144
};
struct Object_140F19280_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F19280
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
extern int g_00000001499EA860[];   // 0x00000001499EA860
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0

// 0x0000000140F19280
void sub_0000000140F19280(Object_140F19280* pArg1, Object_140F19280_1* pArg2)
{
    Object_140F19280* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20736B62);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 361);
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    Object_140F19280_2* pLocal5 = (Object_140F19280_2*)(&pLocal1->n20);
    if (nLocal3 == 146)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 9);
    void* pLocal6;
    if (pLocal5->n4F == 1 && (pLocal6 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20646B62)))
    {
        short nLocal7;
        Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
        void* pLocal9 = sub_0000000140DA52F0(pLocal8, g_0000000145D7AF63);
        UNIT* pLocal10 = pArg2->p18;
        void* pLocal11 = pArg2->p00;
        sub_0000000140D9FA30(pLocal11, pLocal10, 0x20646B62, pLocal9);
        --pLocal5->n84;
    }
    int nLocal12 = sub_00000001409A5180(pLocal4, 4, 1);
    int nLocal13 = sub_00000001409A5180(pLocal4, 4, 13);
    if (nLocal3 == 265 && !sub_0000000140DA0950(&pLocal5->n144, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 382)) && nLocal13 != 0)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (nLocal12 != 0)
    {
        if (nLocal3 == 265)
        {
            if (sub_0000000140DA0950(&pLocal5->n144, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 402)))
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 7);
            else
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
        }
        else
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (sub_0000000140DA0950(&pLocal5->nC0, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 420)) == 1)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 428)) == 1 && nLocal3 == 265 && !sub_0000000140DA0950(&pLocal5->n144, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 428)))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 436)) == 1)
    {
        if (sub_00000001409A5180(pLocal4, 4, 14))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 8);
        else if (sub_00000001409A5180(pLocal4, 4, 0))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 7);
        return;
    }
    if (sub_00000001409A5180(pLocal4, 4, 14))
        return;
    if (!pLocal1->n14)
        return;
    if (sub_00000001409A5180(pLocal4, 4, 0) == 1 || sub_00000001409A5180(pLocal4, 4, 15))
        return;
    if (!pLocal2 && pLocal1->n14 == 4)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (pLocal2)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (pLocal1->n14 >= 6)
        return;
    int nLocal14 = g_00000001499EA860[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal14 != -1 && (unsigned long long)(long long)nLocal14 < 11)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, nLocal14);
}
