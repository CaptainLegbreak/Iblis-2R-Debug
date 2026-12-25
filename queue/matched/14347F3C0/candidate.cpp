// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010
char sub_00000001434801F0(void*, int);   // 0x00000001434801F0
char sub_0000000143480260(void*, int);   // 0x0000000143480260
char sub_00000001434802C0(void*, int);   // 0x00000001434802C0

// 0x000000014347F3C0
unsigned char sub_000000014347F3C0(void* pArg1, int nArg2)
{
    if (nArg2 + 5 > Length(pArg1))
        return 0;
    return !sub_00000001434802C0(pArg1, nArg2) && !sub_00000001434801F0(pArg1, nArg2) && !sub_0000000143480260(pArg1, nArg2) ? false : true;
}
