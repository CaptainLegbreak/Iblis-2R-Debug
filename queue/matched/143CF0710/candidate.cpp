// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA630(void*, void*);   // 0x0000000143CEA630
void* sub_0000000143CEF060(void*);   // 0x0000000143CEF060
void* sub_0000000143CF44D0(void*, void*);   // 0x0000000143CF44D0

// 0x0000000143CF0710
void* sub_0000000143CF0710(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(64);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143CEF060(pArg2);
        pLocal2 = sub_0000000143CF44D0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143CEA630(pArg1, pLocal2);
    return pArg1;
}
