// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140421A40(void*);   // 0x0000000140421A40
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes

// 0x00000001406014D0
void* sub_00000001406014D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140421A40(pArg1);
    if (nLocal1 == 0)
        return nullptr;
    return sub_0000000140601530(nLocal1, pArg2, nArg3, nArg4, 0);
}
