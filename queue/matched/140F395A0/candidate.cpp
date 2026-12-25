// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F395A0_1;
struct UNIT;
struct Object_140F395A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1F];
    int n24;                                // 0x24
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA8C80(void*, void*, void*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80

// 0x0000000140F395A0
void sub_0000000140F395A0(void* pArg1, void* pArg2, Object_140F395A0_1* pArg3)
{
    pArg3->n04 = 1;
    UNIT* pLocal1 = (UNIT*)sub_0000000140CA8C80(pArg1, pArg2, nullptr, 407, 1, 0, 0, 1, 0);
    if (pLocal1)
    {
        pArg3->n03 = 0;
        pArg3->n02 = 1;
        pArg3->n24 = UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 906);
    }
    pArg3->n04 = 0;
}
