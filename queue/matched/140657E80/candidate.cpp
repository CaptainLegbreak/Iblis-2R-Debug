// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140657E80;
struct UNIT;
struct Object_140657E80
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x12];
    int an98[1];                            // 0x98
    char _unk0x9C[0x2C];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x8];
    unsigned char anE9[1];                  // 0xE9
    char _unk0xEA[0x7];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x8];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x29];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
    char _unk0x127[0xD];
    int an134[1];                           // 0x134
    char _unk0x138[0x28];
    unsigned char n160;                     // 0x160
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
    char _unk0x08[0x4];
    unsigned int dwAnimMode;                // 0x0C
    Object_140657E80** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x8];
    short n68;                              // 0x68
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void sub_00000001404ADD50(void*, short, int);   // 0x00000001404ADD50
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_00000001406579E0(UNIT*, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x00000001406579E0
void sub_0000000140657C00(void*, float);   // 0x0000000140657C00
void sub_00000001409F44F0(void*, int);   // 0x00000001409F44F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140657E80
void sub_0000000140657E80(UNIT* pArg1, float fArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 363), 0));
    Object_140657E80* pLocal1 = *pArg1->pMonsterData;
    int nLocal2 = (*pArg1->pMonsterData)->an98[(unsigned long long)pArg1->dwAnimMode];
    if (nLocal2 <= 256)
        return;
    int nLocal3 = (*pArg1->pMonsterData)->anC8[(unsigned long long)pArg1->dwAnimMode];
    if (nLocal3 == 0)
    {
        if (pLocal1->nFA)
        {
            sub_0000000140657C00(pArg1, fArg2);
            return;
        }
        else if (pArg1->nSeqCurrentFramePrecise >= nLocal2 - 256)
        {
            if (pArg1->dwClassId == 189 && (pArg1->dwAnimMode == 2 || pArg1->dwAnimMode == 3))
            {
                ++pArg1->dwAnimMode;
                pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[(unsigned long long)pArg1->dwAnimMode] << 8;
                sub_000000014053CA60(pArg1, 0);
                sub_00000001403A02E0(pArg1);
                return;
            }
            if (pArg1->dwAnimMode == 1)
            {
                pArg1->dwAnimMode = 2;
                if (pLocal1->anF1[(unsigned long long)pArg1->dwAnimMode] == 1)
                    sub_00000001409F44F0(pArg1, 1);
                if (pLocal1->an134[4] != 0)
                {
                    if (pLocal1->an134[4] == 255)
                        sub_00000001404ADD50(pArg1, 339, 4);
                    else
                        sub_00000001404ADD50(pArg1, 151, 4);
                }
                pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[2] << 8;
                sub_000000014053CA60(pArg1, 0);
                sub_00000001403A02E0(pArg1);
                if (pLocal1->n160 && (pArg1->dwClassId == 354 || pArg1->dwClassId == 355 || pArg1->dwClassId == 397 || pArg1->dwClassId == 405 || pArg1->dwClassId == 407 || pArg1->dwClassId == 406 || pArg1->dwClassId == 356))
                    sub_000000014053C230(pArg1, 0, 71);
                sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)pArg1->dwAnimMode]);
                sub_00000001406579E0(pArg1, (unsigned short)pLocal1->anD0[2], pLocal1->n124, pLocal1->n125, pLocal1->n126);
                if (!pLocal1->anE0[(unsigned long long)pArg1->dwAnimMode] && pLocal1->anE0[1])
                    UNITS_FreeCollisionPath(pArg1);
            }
            return;
        }
    }
    if (pArg1->dwClassId == 12)
    {
        pArg1->nSeqCurrentFramePrecise -= (int)((float)pArg1->n68 * fArg2);
        if (pArg1->nSeqCurrentFramePrecise < 0)
            pArg1->nSeqCurrentFramePrecise += nLocal2;
        return;
    }
    if (pArg1->dwClassId == 189 && pArg1->dwAnimMode == 3)
    {
        pArg1->nSeqCurrentFramePrecise -= (int)((float)pArg1->n68 * fArg2);
        if (pArg1->nSeqCurrentFramePrecise < 0)
        {
            pArg1->dwAnimMode = 4;
            pArg1->nSeqCurrentFramePrecise = pLocal1->anE9[(unsigned long long)pArg1->dwAnimMode] << 8;
            sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
        }
        return;
    }
    pArg1->nSeqCurrentFramePrecise = (int)((float)pArg1->n68 * fArg2) + pArg1->nSeqCurrentFramePrecise;
    if (pArg1->nSeqCurrentFramePrecise >= nLocal2)
    {
        if (nLocal3 == 0)
        {
            pArg1->nSeqCurrentFramePrecise = nLocal2 - 256;
            return;
        }
        pArg1->nSeqCurrentFramePrecise = pArg1->nSeqCurrentFramePrecise % nLocal2 + (pLocal1->anE9[(unsigned long long)pArg1->dwAnimMode] << 8);
    }
}
