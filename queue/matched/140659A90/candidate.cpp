// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140659A90;
struct UNIT;
struct Object_140659A90
{
    char _unk0x00[0xE9];
    unsigned char anE9[1];                  // 0xE9
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    Object_140659A90** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0xD8];
    unsigned long long nTimestamp;          // 0x138
};

int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140659A90
bool sub_0000000140659A90(UNIT* pArg1)
{
    unsigned long long nLocal1 = sub_0000000143701610();
    if (pArg1->dwAnimMode == 0)
    {
        if ((long long)pArg1->nTimestamp < (long long)nLocal1)
        {
            pArg1->nTimestamp = nLocal1 + 0x2710;
            pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[1];
            sub_00000001403A0330(pArg1, 1);
            sub_000000014053CA60(pArg1, 0);
        }
    }
    else if (pArg1->dwAnimMode >= 1 && (long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x1194, 0x1D4C);
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    return true;
}
