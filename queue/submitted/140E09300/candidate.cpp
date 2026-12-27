// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140E0C670(void*, void*, int);   // 0x0000000140E0C670
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E09300
void sub_0000000140E09300(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (Byte(pArg1->gameVersion) == Byte(1))
        return;
    int nLocal1 = 0;
    if (sub_00000001409A5180(UnitGetPlayerInfo(pArg2)->ap40[0], 37, 7))
        nLocal1 += 10;
    if (sub_00000001409A5180(UnitGetPlayerInfo(pArg2)->ap40[1], 37, 7))
        nLocal1 += 10;
    if (sub_00000001409A5180(UnitGetPlayerInfo(pArg2)->ap40[2], 37, 7))
        nLocal1 += 10;
    if (nLocal1 != 0)
        sub_0000000140E0C670(pArg1, pArg2, nLocal1);
}
