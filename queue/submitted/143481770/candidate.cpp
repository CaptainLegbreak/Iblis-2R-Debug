// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433D8160(void*, void*, int, int, int, int);   // 0x00000001433D8160
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE060(void*, void*);   // 0x00000001433DE060

// 0x0000000143481770
int sub_0000000143481770(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001433DE060(pArg1, &nArg4);
    int nLocal1 = Length(pArg1) - nArg4;
    int nLocal2 = nArg4;
    return sub_00000001433D8160(pArg1, pArg2, 0, nArg3, nLocal2, nLocal1);
}
