// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143403A30(void*, int);   // 0x0000000143403A30

// 0x00000001433D8CA0
int sub_00000001433D8CA0(void* pArg1, int nArg2, int nArg3)
{
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    int nLocal1 = nArg3;
    void* pLocal2 = &((short*)sub_00000001433DDC60(pArg1))[nArg2];
    return sub_0000000143403A30(pLocal2, nLocal1);
}
