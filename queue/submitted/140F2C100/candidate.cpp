// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F2C100;
struct Object_140F2C100_1;
struct UNIT;
struct Object_140F2C100_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F2C100
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x2B3];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F2C100
void sub_0000000140F2C100(Object_140F2C100* pArg1, Object_140F2C100_1* pArg2)
{
    Object_140F2C100* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 446);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal5 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 456)) == 1)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (!pLocal1->n14)
        return;
    if (nLocal4 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal5 == 0)
        return;
    if (!sub_00000001409A5180(pLocal2, 27, 1) && pLocal1->n11)
    {
        if (pLocal1->n14 == 1)
        {
            if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x2073736D))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 0);
                return;
            }
            else
            {
                if (!pLocal1->n3C && pLocal1->n13 < 3)
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 1);
                return;
            }
        }
        if (!sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x2073736D) && pLocal1->n13 < 3 && !pLocal1->n3C)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 1);
    }
}
