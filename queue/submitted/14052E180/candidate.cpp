// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140528920(void*, void*);   // 0x0000000140528920
void* sub_000000014052E070(void*);   // 0x000000014052E070
void* sub_00000001405305F0(void*, void*);   // 0x00000001405305F0
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014052E180
void* sub_000000014052E180(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(48);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014052E070(pArg2);
        pLocal2 = sub_00000001405305F0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140528920(pArg1, pLocal2);
    return pArg1;
}
