// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
    char _unk0x0C[0x14C];
    UNIT* pListNext;                    // 0x158
};

void sub_00000001403A0440(void*);   // 0x00000001403A0440
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001403A16F0
void sub_00000001403A16F0(UNIT** pArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg1[nArg2];
    UNIT* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->dwId == nArg3 && pLocal1->eType == nArg4)
            break;
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->pListNext;
    }
    if (!pLocal1)
        return;
    if (!pLocal2 && !pLocal1)
        return;
    if (!pLocal2)
        pArg1[nArg2] = pLocal1->pListNext;
    else
        pLocal2->pListNext = pLocal1->pListNext;
    sub_00000001403A0440(pLocal1);
}
