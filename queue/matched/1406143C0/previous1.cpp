// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406143C0;
struct Object_1406143C0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned int n0C;                       // 0x0C
};

void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void UNITMODE_RecacheUnitPath(void*);   // 0x000000014049AE20
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50

// 0x00000001406143C0
void sub_00000001406143C0(Object_1406143C0* pArg1)
{
    if (!pArg1)
        return;
    if (pArg1->n00 != 1)
        return;
    if (pArg1->n0C >= 16)
        return;
    if (pArg1->n0C != 0 && pArg1->n0C != 12)
    {
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        UNITMODE_RecacheUnitPath(pArg1);
        sub_000000014049CD50(pArg1, 1);
    }
}
