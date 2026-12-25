// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE1E0(void*, int, int, void*, int, int);   // 0x00000001433DE1E0

// 0x00000001433DDB30
void sub_00000001433DDB30(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001433DE1E0(pArg4, 0, Length(pArg4), pArg1, nArg2, nArg3);
}
