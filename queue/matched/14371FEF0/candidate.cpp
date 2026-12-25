// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001482692DA;   // 0x00000001482692DA
void* sub_000000014371FA90(void*);   // 0x000000014371FA90
void* sub_0000000143720980(void*, void*, unsigned char);   // 0x0000000143720980
void* sub_0000000143720E40(void*, void*);   // 0x0000000143720E40
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014371FEF0
void* sub_000000014371FEF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(16);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014371FA90(pArg2);
        pLocal2 = sub_0000000143720E40(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    unsigned char nLocal4 = g_00000001482692DA;
    unsigned char nLocal5 = nLocal4;
    sub_0000000143720980(pArg1, pLocal2, nLocal5);
    return pArg1;
}
