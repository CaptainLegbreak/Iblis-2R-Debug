// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DABCA0(void*, void*);   // 0x0000000143DABCA0
void* sub_0000000143DB1D60(void*);   // 0x0000000143DB1D60
void* sub_0000000143DB1DD0(void*);   // 0x0000000143DB1DD0
void* sub_0000000143E21BE0(void*, void*, void*);   // 0x0000000143E21BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DB55A0
void* sub_0000000143DB55A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(0x680);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = *(void**)sub_0000000143DB1DD0(pArg3);
        void* pLocal4 = sub_0000000143DB1D60(pArg2);
        pLocal2 = sub_0000000143E21BE0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143DABCA0(pArg1, pLocal2);
    return pArg1;
}
