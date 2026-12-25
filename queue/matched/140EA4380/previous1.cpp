// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA4380;
struct Object_140EA4380_1;
struct Object_140EA4380_2;
struct UNIT;
struct Object_140EA4380_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4380_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA4380
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
int sub_0000000140F13680(void*, void*);   // 0x0000000140F13680

// 0x0000000140EA4380
void sub_0000000140EA4380(Object_140EA4380* pArg1, Object_140EA4380_1* pArg2)
{
    Object_140EA4380* pLocal1 = pArg1;
    short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 57);
    void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 201)
    {
        if (!sub_00000001409A5180(pLocal3, 8, 0))
            sub_0000000140D9F560(pLocal1, pArg2->p28, 201, 0);
        return;
    }
    if (nLocal2 == 244)
    {
        Object_140EA4380_2* pLocal4 = (Object_140EA4380_2*)(&pLocal1->n20);
        if (sub_00000001409A5180(pLocal3, 4, 14) == 1 && !sub_0000000140DA0950(&pLocal4->n00, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 69)))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, 244, 1);
            sub_0000000140F13680(pLocal1->p08, pArg2->p18);
        }
    }
}
