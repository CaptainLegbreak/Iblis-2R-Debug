// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1E540;
struct Object_140F1E540_1;
struct UNIT;
struct Object_140F1E540_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F1E540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950

// 0x0000000140F1E540
bool sub_0000000140F1E540(Object_140F1E540_1* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 645);
    Object_140F1E540* pLocal2 = (Object_140F1E540*)(&pArg1->n20);
    if (nArg2 == 265)
    {
        if (sub_0000000140DA0950(&pLocal2->n00, nLocal1))
            return true;
        if (sub_00000001409A5180(pArg4, 6, 0) == 1)
            return false;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 6, 1))
            return true;
        return false;
    }
    else if (nArg2 == 155)
    {
        if (sub_00000001409A5180(pArg4, 6, 0) == 1)
            return false;
        if (sub_00000001409A5180(pArg4, 6, 1) == 1)
            return true;
        return false;
    }
    else if (nArg2 == 148)
    {
        if (sub_0000000140DA0950(&pLocal2->n84, nLocal1))
            return true;
        return false;
    }
    else if (nArg2 == 150)
    {
        if (sub_0000000140DA0950(&pLocal2->n108, nLocal1))
            return true;
        return false;
    }
    return false;
}
