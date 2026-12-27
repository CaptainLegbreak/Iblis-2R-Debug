// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E8FE30;
struct UNIT;
struct Object_140E8FE30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140E8FE30
int sub_0000000140E8FE30(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E8FE30* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140E8FF90(pArg2, pArg3);
    if (nLocal1 > pArg4->n14)
        return 0;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 0x639);
    if (nLocal2 == 704)
    {
        pArg4->n00 = 1;
        return 0;
    }
    if (nLocal2 == 705)
    {
        pArg4->n01 = 1;
        return 0;
    }
    if (nLocal2 == 709)
    {
        pArg4->n02 = 1;
        return 0;
    }
    if (nLocal2 == 711)
        ++pArg4->n0C;
    else if (nLocal2 == 712)
        ++pArg4->n04;
    else if (nLocal2 == 732 || nLocal2 == 731 || nLocal2 == 733)
        ++pArg4->n10;
    else
        ++pArg4->n08;
    return 0;
}
