// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F1A7A0;
struct Object_140F1A7A0_1;
struct UNIT;
struct Object_140F1A7A0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                     // 0x144
};
struct Object_140F1A7A0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F1A7A0
bool sub_0000000140F1A7A0(Object_140F1A7A0* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = sub_00000001409A5180(pArg4, 4, 13);
    int nLocal2 = sub_00000001409A5180(pArg4, 4, 0);
    int nLocal3 = sub_00000001409A5180(pArg4, 4, 1);
    if (nArg2 == 148)
    {
        void* pLocal4;
        if (pArg1->n14 == 4 && nLocal2 == 0 && nLocal3 == 0 && (pLocal4 = sub_0000000140C08760(SUNIT_GetGameFromUnit(pArg3), pArg3, 0x20736B62)))
            return true;
        if (pArg1->n14 == 1 && nLocal2 == 0 && nLocal3 == 0)
            return true;
        if (pArg1->n14 == 6 && nLocal1 == 1 && nLocal2 == 0)
            return true;
        if (nLocal3 != 0)
            return true;
    }
    else if (nArg2 == 265)
    {
        Object_140F1A7A0_1* pLocal5 = (Object_140F1A7A0_1*)(&pArg1->n20);
        if (sub_0000000140DA0950(&pLocal5->nC0, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x4C5)) == 1)
            return true;
        if (!sub_0000000140DA0950(&pLocal5->n144, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x4CA)) && nLocal1 != 0)
            return true;
    }
    return false;
}
