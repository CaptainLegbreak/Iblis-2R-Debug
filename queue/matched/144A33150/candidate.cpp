// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A2D290(void*, void*);   // 0x0000000144A2D290
void* sub_0000000144A327A0(void*);   // 0x0000000144A327A0
void* sub_0000000144AE16F0(void*, void*);   // 0x0000000144AE16F0

// 0x0000000144A33150
void* sub_0000000144A33150(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(128);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144A327A0(pArg2);
        pLocal2 = sub_0000000144AE16F0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000144A2D290(pArg1, pLocal2);
    return pArg1;
}
