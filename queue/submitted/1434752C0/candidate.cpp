// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433DAD40(void*, unsigned short, int, int);   // 0x00000001433DAD40
int Length(void*);   // 0x00000001433DE010

// 0x00000001434752C0
int sub_00000001434752C0(void* pArg1, unsigned short nArg2)
{
    return sub_00000001433DAD40(pArg1, nArg2, 0, Length(pArg1));
}
