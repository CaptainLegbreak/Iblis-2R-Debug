// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141976DE0(void*);   // 0x0000000141976DE0
void* sub_00000001419772A0(void*, void*, void*);   // 0x00000001419772A0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141976730
void* sub_0000000141976730(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(80);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141976DE0(pArg3);
        pLocal2 = sub_00000001419772A0(pLocal1, pArg2, pLocal3);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
