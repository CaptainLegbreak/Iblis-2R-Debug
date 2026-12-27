// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2PetAiParamsStrc;
struct ROOM;
struct UNIT;
struct D2PetAiParamsStrc
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int nWanderChance;                  // 0x0C
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x1C0];
    int dwAntiCheatDestX;               // 0x1C0
    int dwAntiCheatDestY;               // 0x1C4
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140C9E810(void*);   // 0x0000000140C9E810
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC3850(UNIT*, int, int);   // 0x0000000140CC3850
bool AIPET_MoveToTarget(void*, void*, void*, int, void*);   // 0x0000000140F00380
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F01100
bool sub_0000000140F01100(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetAiParamsStrc* pArg4)
{
    if (!pArg2)
        return false;
    int nLocal1 = 2;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 36;
        int nLocal4 = 4;
        int nLocal5 = sub_0000000140CC37F0(pArg2, pArg3);
        bool bLocal6 = sub_0000000140C9E810(pArg3);
        int nLocal7 = UnitGetGameY(pArg3);
        int nLocal8 = UnitGetGameX(pArg3);
        ROOM* pLocal9 = UnitGetRoom(pArg3);
        int nLocal10 = sub_000000014090D6E0(pLocal9, nLocal8, nLocal7);
        int nLocal11 = UnitGetGameY(pArg2);
        int nLocal12 = UnitGetGameX(pArg2);
        ROOM* pLocal13 = UnitGetRoom(pArg2);
        int nLocal14 = sub_000000014090D6E0(pLocal13, nLocal12, nLocal11);
        D2PlayerDataStrc* pLocal15 = !UnitGetType(pArg3) ? UnitGetPlayerInfo(pArg3) : nullptr;
        if (nLocal5 > pArg4->n04)
            nLocal1 = 3;
        else if (nLocal5 > 100)
            nLocal1 = 1;
        else if (nLocal10 != nLocal14)
            nLocal1 = 1;
        else if (bLocal6)
            nLocal1 = 0;
        else if (pLocal15 && sub_0000000140CC3850(pArg2, pLocal15->dwAntiCheatDestX, pLocal15->dwAntiCheatDestY) < 36)
            nLocal1 = 4;
        else if (nLocal5 <= 4)
            nLocal1 = 5;
    }
    if (pArg4->nWanderChance <= 0 && nLocal1 == 2)
        return false;
    return AIPET_MoveToTarget(pArg1, pArg2, pArg3, nLocal1, pArg4);
}
