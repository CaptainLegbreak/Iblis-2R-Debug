// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140913DE0(void*);   // 0x0000000140913DE0
// iblis: differs this caller does not show the class behind the pointer
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D33A0
int sub_00000001409D33A0(UNIT* pArg1, int* pArg2)
{
    int* pLocal1 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < DataTablesGetNumStateBlocks(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal2)
    {
        if (pLocal1[nLocal2] & pArg2[nLocal2])
            return 1;
    }
    return 0;
}
