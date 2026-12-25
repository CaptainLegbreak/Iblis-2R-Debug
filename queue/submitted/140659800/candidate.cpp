// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140659800;
struct UNIT;
struct Object_140659800
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x4D];
    unsigned char anE9[1];                  // 0xE9
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    Object_140659800** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0xD8];
    unsigned long long nTimestamp;          // 0x138
};

int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001404B0A10(void*);   // 0x00000001404B0A10
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140659800
bool sub_0000000140659800(UNIT* pArg1)
{
    unsigned long long nLocal1 = sub_0000000143701610();
    if ((long long)pArg1->nTimestamp < (long long)nLocal1)
    {
        pArg1->nTimestamp = nLocal1 + (long long)sub_000000014065B080(UNITS_GetSeed(pArg1), 0x59D8, 0x80E8);
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[5];
        if (sub_0000000140491090(UNITS_GetSeed(pArg1), 2))
            sub_00000001403A0330(pArg1, 3);
        else
            sub_00000001403A0330(pArg1, 4);
        sub_000000014053CA60(pArg1, 0);
    }
    if ((pArg1->dwAnimMode == 3 || pArg1->dwAnimMode == 4) && pArg1->nSeqCurrentFramePrecise >= (*pArg1->pMonsterData)->an98[(unsigned long long)pArg1->dwAnimMode] - 256)
    {
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[0];
        sub_00000001403A0330(pArg1, 0);
        sub_000000014053CA60(pArg1, 0);
    }
    sub_00000001404B0A10(pArg1);
    return false;
}
