// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA6F0(void*, void*);   // 0x0000000143CEA6F0
void* sub_0000000143CEF090(void*);   // 0x0000000143CEF090
void* sub_0000000143CF4610(void*, void*);   // 0x0000000143CF4610
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CF08C0
void* sub_0000000143CF08C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(320);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143CEF090(pArg2);
        pLocal2 = sub_0000000143CF4610(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143CEA6F0(pArg1, pLocal2);
    return pArg1;
}
