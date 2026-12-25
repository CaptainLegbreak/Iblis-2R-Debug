// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143436740(void*, unsigned int, int);   // 0x0000000143436740
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000145347810(void*, void*, int, unsigned int, char);   // 0x0000000145347810

// 0x00000001434364F0
int sub_00000001434364F0(void* pArg1, int nArg2, long long nArg3, long long nArg4)
{
    int nLocal1 = 0;
    nArg2 = sub_0000000145347810((void*)nArg3, &nLocal1, nArg4 - nArg3 <= 7 ? (int)(nArg4 - nArg3) : 7, nArg2, -1);
    return sub_0000000143436740(pArg1, nArg2, nLocal1);
}
