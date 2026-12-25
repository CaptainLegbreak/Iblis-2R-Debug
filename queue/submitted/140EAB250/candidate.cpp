// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAB250;
struct Object_140EAB250_1;
struct Object_140EAB250_2;
struct Object_140EAB250_3;
struct UNIT;
struct Object_140EAB250_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140EAB250_2
{
    Object_140EAB250_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140EAB250_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EAB250
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

extern int g_00000001499E7D30[];   // 0x00000001499E7D30
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140EAB250
void sub_0000000140EAB250(Object_140EAB250* pArg1, Object_140EAB250_1* pArg2)
{
    Object_140EAB250* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 117);
    if (nLocal3 == 251)
    {
        Object_140EAB250_2 tLocal4;
        if ((tLocal4.p00 = (Object_140EAB250_3*)(&pLocal1->n20))->n18 == 2)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 13))
    {
        if (nLocal3 == 176 && !sub_00000001409A5180(pLocal2, 14, 6))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 175 && !sub_00000001409A5180(pLocal2, 14, 7))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 177 && !sub_00000001409A5180(pLocal2, 14, 8))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 202 && !sub_00000001409A5180(pLocal2, 14, 9))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 244 && !sub_00000001409A5180(pLocal2, 14, 10))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 178 && !sub_00000001409A5180(pLocal2, 14, 11))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
    }
    if (sub_00000001409A5180(pLocal2, 14, 3))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 4))
    {
        if (nLocal3 == 210)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
            return;
        }
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 180)))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (!pLocal1->n14)
        return;
    int nLocal5 = sub_00000001409A5180(pLocal2, 14, 0);
    int nLocal6 = sub_00000001409A5180(pLocal2, 14, 13);
    if (nLocal5 == 1 && nLocal6 == 0)
        return;
    if (pLocal1->n14 >= 4 && nLocal6 == 0)
        return;
    int nLocal7 = g_00000001499E7D30[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 == 1 && nLocal3 == 177 && sub_0000000140D9DFB0(pLocal1->p08, 12, 13) == 1)
        return;
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 8)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, nLocal7);
}
