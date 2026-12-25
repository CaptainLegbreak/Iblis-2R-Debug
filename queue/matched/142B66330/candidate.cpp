// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014058AED0(void*);   // 0x000000014058AED0
void* sub_000000014058B0B0(void*);   // 0x000000014058B0B0
void* sub_0000000142B661A0(void*, int, void*);   // 0x0000000142B661A0
void sub_0000000142B663D0(void*, int, void*);   // 0x0000000142B663D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B66330
void sub_0000000142B66330(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    sub_0000000142B661A0(pArg1, nArg2, pArg3);
    void* pLocal1 = pArg4;
    void** pLocal2 = (void**)sub_000000014058AED0(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014058B0B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        sub_0000000142B663D0(pArg1, nArg2, pLocal4);
    }
}
