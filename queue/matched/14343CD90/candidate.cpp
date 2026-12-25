// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010

// 0x000000014343CD90
int sub_000000014343CD90(void* pArg1)
{
    if (Length(pArg1) > 2)
        return -1;
    if (Length(pArg1) == 1)
        return sub_00000001433DDA90(pArg1, 0);
    int nLocal1 = sub_00000001433D8340(pArg1, 0);
    if (nLocal1 > 0xFFFF)
        return nLocal1;
    return -1;
}
