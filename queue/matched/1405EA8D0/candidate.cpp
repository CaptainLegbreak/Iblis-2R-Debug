// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ObjectsTxt;
struct UNIT;
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001405EA8D0
bool sub_00000001405EA8D0(void* pArg1, UNIT* pArg2, float fArg3, UNIT* pArg4, float fArg5)
{
    bool bLocal1 = fArg3 > fArg5;
    if (UnitGetType(pArg2) == 4 && UnitGetType(pArg4) == 2)
    {
        D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg2), UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x5D8));
        if (pLocal2 && pLocal2->nOperateFlags & 4)
            bLocal1 = false;
    }
    if (UnitGetType(pArg2) != UnitGetType(pArg4) && (!UnitGetType(pArg2) || !UnitGetType(pArg4)))
        bLocal1 = UnitGetType(pArg2) != 0;
    if (!UnitGetType(pArg2) && pArg2->dwAnimMode == 17)
        bLocal1 = true;
    return bLocal1;
}
