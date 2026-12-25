// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001438282A0(void*);   // 0x00000001438282A0
void sub_0000000143828420(void*, void*, void*);   // 0x0000000143828420
void sub_0000000143828490(void*, void*, void*);   // 0x0000000143828490

// 0x0000000143828350
bool sub_0000000143828350(void* pArg1, int* pArg2, unsigned int* pArg3)
{
    int nLocal1 = sub_00000001438282A0(pArg1);
    if (nLocal1 == 0)
        return false;
    *pArg2 = 0;
    *pArg3 = 0xFFFFFFFF;
    if (nLocal1 == 2)
        sub_0000000143828420(pArg1, pArg2, pArg3);
    else
        sub_0000000143828490(pArg1, pArg2, pArg3);
    return *pArg2 == 0 && *pArg3 == 0 || *pArg2 != 0 && (unsigned long long)*pArg3 >= 28;
}
