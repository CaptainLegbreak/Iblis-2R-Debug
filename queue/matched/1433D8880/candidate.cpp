// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80

// 0x00000001433D8880
int sub_00000001433D8880(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (nArg5 < 0 || nArg5 > 0 && !pArg4)
        return 0;
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    if (nArg3 <= nArg5)
    {
        int nLocal1 = nArg3;
        void* pLocal2 = &((short*)sub_00000001433DDC60(pArg1))[nArg2];
        sub_000000014533DD80((unsigned short*)pLocal2, (unsigned char*)pArg4, nLocal1);
    }
    int nLocal3 = 0;
    return sub_0000000143406590(pArg4, nArg5, nArg3, &nLocal3);
}
