// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x8];
    unsigned int dwMode;                // 0x0C
};

void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void UNITMODE_RecacheUnitPath(void*);   // 0x000000014049AE20
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001406143C0
void sub_00000001406143C0(UNIT* pArg1)
{
    if (!pArg1)
        return;
    if (pArg1->eType != 1)
        return;
    if (pArg1->dwMode >= 16)
        return;
    if (pArg1->dwMode != 0 && pArg1->dwMode != 12)
    {
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        UNITMODE_RecacheUnitPath(pArg1);
        sub_000000014049CD50(pArg1, 1);
    }
}
