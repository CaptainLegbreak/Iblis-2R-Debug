// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433DDB30(void*, int, int, void*);   // 0x00000001433DDB30
void sub_00000001433DE060(void*, void*);   // 0x00000001433DE060

// 0x00000001433D8810
void sub_00000001433D8810(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001433DE060(pArg1, &nArg2);
    sub_00000001433DE060(pArg1, &nArg3);
    sub_00000001433DDB30(pArg1, nArg2, nArg3 - nArg2, pArg4);
}
