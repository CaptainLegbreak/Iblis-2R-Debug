// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145811F60(void*);   // 0x0000000145811F60
void sub_0000000145812000(void*);   // 0x0000000145812000
void sub_0000000145812040(void*, int);   // 0x0000000145812040
void sub_0000000145812060(void*, void*, void*);   // 0x0000000145812060
int sub_0000000145812290(void*);   // 0x0000000145812290
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001458123B0
int sub_00000001458123B0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1;
    sub_0000000145811F60(&nLocal1);
    sub_0000000145812040(&nLocal1, nArg3);
    sub_0000000145812060(&nLocal1, pArg1, pArg2);
    int nLocal2 = sub_0000000145812290(&nLocal1);
    sub_0000000145812000(&nLocal1);
    return nLocal2;
}
