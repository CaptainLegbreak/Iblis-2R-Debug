// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2PlayerDataStrc;
struct Object_140E09300;
struct UNIT;
struct Object_140E09300
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void sub_0000000140E0C670(void*, void*, int);   // 0x0000000140E0C670

// 0x0000000140E09300
void sub_0000000140E09300(Object_140E09300* pArg1, UNIT* pArg2)
{
    if (Byte(pArg1->n106) == Byte(1))
        return;
    int nLocal1 = 0;
    if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2)->ap40[0], 37, 7))
        nLocal1 += 10;
    if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2)->ap40[1], 37, 7))
        nLocal1 += 10;
    if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2)->ap40[2], 37, 7))
        nLocal1 += 10;
    if (nLocal1 != 0)
        sub_0000000140E0C670(pArg1, pArg2, nLocal1);
}
