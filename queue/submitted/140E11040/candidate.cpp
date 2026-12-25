// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E11040;
struct Object_140E11040_1;
struct Object_140E11040_2;
struct Object_140E11040_3;
struct UNIT;
struct Object_140E11040_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_140E11040_2
{
    char _unk0x00[0xB0];
    Object_140E11040_3 atB0[1];             // 0xB0
};
struct Object_140E11040_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E11040
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
int sub_0000000140D9DB50(void*, void*, int);   // 0x0000000140D9DB50

// 0x0000000140E11040
int sub_0000000140E11040(Object_140E11040* pArg1, Object_140E11040_1* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (pArg1 && pArg1->n11)
    {
        for (int nLocal2 = 0; nLocal2 < 25; ++nLocal2)
        {
            UNIT* pLocal3 = (UNIT*)sub_0000000140CA3EF0(pArg1->p08, pArg2->p10, pArg2->n28, pArg2->n2C, 534, 1, 5, 0);
            if (pLocal3)
            {
                pLocal3->n124 |= 0x3000000;
                Object_140E11040_2* pLocal4 = (Object_140E11040_2*)(&pArg1->n20);
                (&pLocal4->atB0[nArg3])->an00[nLocal1] = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 748);
                ++nLocal1;
                sub_0000000140D9DB50(pArg1->p08, pLocal3, 32);
                if (nLocal1 >= 5)
                    return nLocal1;
            }
        }
    }
    return nLocal1;
}
