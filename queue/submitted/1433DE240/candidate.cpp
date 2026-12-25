// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433DB030(void*, int, int, void*, int, int);   // 0x00000001433DB030
int Length(void*);   // 0x00000001433DE010

// 0x00000001433DE240
void sub_00000001433DE240(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001433DB030(pArg1, nArg2, nArg3 - nArg2, pArg4, 0, Length(pArg4));
}
