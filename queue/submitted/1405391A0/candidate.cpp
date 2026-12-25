// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140538FA0(void*, void*);   // 0x0000000140538FA0
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001405391A0
void* sub_00000001405391A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(16);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = *(void**)sub_0000000140472B30(pArg2);
        pLocal2 = sub_00000001415B66B0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140538FA0(pArg1, pLocal2);
    return pArg1;
}
