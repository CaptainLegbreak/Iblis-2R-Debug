// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_0000000140652590(void*, void*);   // 0x0000000140652590
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406528A0
void sub_00000001406528A0(void* pArg1)
{
    int nLocal1 = 12;
    int nLocal2 = sub_0000000140652590(pArg1, &nLocal1);
    sub_0000000140601530(216, pArg1, 0, 0, 0);
    if (nLocal2 > 0)
    {
        void* pLocal3 = sub_0000000140601530(nLocal2, pArg1, nLocal1, 0, 0);
        if (pLocal3)
            sub_0000000140601CB0(pLocal3, 180);
    }
}
