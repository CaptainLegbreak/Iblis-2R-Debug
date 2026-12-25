// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000141A10090(void*, void*);   // 0x0000000141A10090
void* sub_0000000141A123A0(void*, int);   // 0x0000000141A123A0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A10350
void* sub_0000000141A10350(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(48);
    void* pLocal2;
    if (pLocal1)
    {
        int nLocal3 = *(int*)sub_0000000140472AD0(pArg2);
        pLocal2 = sub_0000000141A123A0(pLocal1, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000141A10090(pArg1, pLocal2);
    return pArg1;
}
