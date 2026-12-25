// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E10680;
struct Object_140E10680_2;
struct Object_140E10680_3;
struct UNIT;
struct Object_140E10680_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_140E10680_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140E10680
{
    char _unk0x00[0xB0];
    Object_140E10680_3 atB0[1];             // 0xB0
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140E10680
int sub_0000000140E10680(Object_140E10680_2* pArg1, UNIT* pArg2)
{
    Object_140E10680* pLocal1 = (Object_140E10680*)(&pArg1->n20);
    int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 427);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 < 5; ++nLocal4)
        {
            if (nLocal2 == (&pLocal1->atB0[nLocal3])->an00[nLocal4])
                return nLocal3;
        }
    }
    return -1;
}
