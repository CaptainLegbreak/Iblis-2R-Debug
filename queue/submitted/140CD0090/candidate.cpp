// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
int sub_0000000140CCE2D0(void*);   // 0x0000000140CCE2D0
int sub_0000000140CCE310(void*);   // 0x0000000140CCE310
int sub_0000000140CCFFC0(void*, void*, unsigned short, unsigned short, int, void*);   // 0x0000000140CCFFC0

// 0x0000000140CD0090
int sub_0000000140CD0090(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5)
{
    int nLocal1 = nArg5 != 0 ? sub_0000000140CCE2D0(pArg2) : sub_0000000140CCE310(pArg2);
    if (nLocal1 != 0)
        return nLocal1;
    void* pLocal2 = nArg5 != 0 ? sub_00000001409F6420(pArg2) : sub_00000001409F6480(pArg2);
    int nLocal3 = 1;
    return sub_0000000140CCFFC0(pArg1, pArg2, nArg3, nArg4, 1, pLocal2);
}
