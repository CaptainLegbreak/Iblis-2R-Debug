// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA4B0(void*, void*);   // 0x0000000143CEA4B0
void* sub_0000000143CEF000(void*);   // 0x0000000143CEF000
void* sub_0000000143CF3EE0(void*, void*);   // 0x0000000143CF3EE0

// 0x0000000143CF03B0
void* sub_0000000143CF03B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(368);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143CEF000(pArg2);
        pLocal2 = sub_0000000143CF3EE0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143CEA4B0(pArg1, pLocal2);
    return pArg1;
}
