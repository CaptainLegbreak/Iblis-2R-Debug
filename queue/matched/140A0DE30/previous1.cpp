// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70

// 0x0000000140A0DE30
int sub_0000000140A0DE30(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = *(int*)sub_00000001404AA3B0(&nArg2, &nArg4);
    int nLocal2 = -1;
    if (nArg1 != -1)
    {
        int nLocal3 = nArg1 + nArg3;
        nLocal2 = *(int*)sub_0000000140502C70(&nLocal3, &nArg4, &pArg5);
    }
    bool bLocal4 = nLocal1 > nLocal2;
    int nLocal5 = bLocal4 ? nLocal1 : nLocal2;
    return nLocal5;
}
