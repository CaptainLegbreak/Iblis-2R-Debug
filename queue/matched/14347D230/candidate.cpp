// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
char sub_000000014347F3C0(void*, int);   // 0x000000014347F3C0

// 0x000000014347D230
bool sub_000000014347D230(void* pArg1, int nArg2)
{
    return (nArg2 + 1 >= Length(pArg1) || sub_00000001433DDA90(pArg1, nArg2) != 91) && !sub_000000014347F3C0(pArg1, nArg2) ? false : true;
}
