// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A41D30(void*);   // 0x0000000140A41D30
// iblis: differs this caller does not show the class behind the pointer
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A455E0
int sub_0000000140A455E0(void* pArg1, short nArg2, int nArg3)
{
    if (!pArg1)
        return 0;
    int nLocal1 = ITEMSGetType(pArg1);
    int nLocal2 = sub_0000000140A41D30(pArg1);
    return nArg3 == 0x20202020 ? nLocal1 == nArg2 ? 1 : 0 : nLocal2 == nArg3 ? 1 : 0;
}
