// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143403B60(void*, int, int);   // 0x0000000143403B60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433D8D00
bool sub_00000001433D8D00(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    int nLocal1 = nArg3;
    long long nLocal2 = nArg2;
    void* pLocal3 = &((short*)sub_00000001433DDC60(pArg1))[nLocal2];
    return sub_0000000143403B60(pLocal3, nLocal1, nArg4);
}
