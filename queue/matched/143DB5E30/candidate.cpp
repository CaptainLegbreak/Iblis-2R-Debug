// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144862E70;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DAC020(void*, void*);   // 0x0000000143DAC020
void* sub_0000000143DB1D50(void*);   // 0x0000000143DB1D50
void* sub_0000000144862E70(Object_144862E70*, void*);   // 0x0000000144862E70

// 0x0000000143DB5E30
void* sub_0000000143DB5E30(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(104);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143DB1D50(pArg2);
        pLocal2 = sub_0000000144862E70((Object_144862E70*)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143DAC020(pArg1, pLocal2);
    return pArg1;
}
