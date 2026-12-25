// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145793570(void*, void*);   // 0x0000000145793570
void* sub_0000000145793E00(void*);   // 0x0000000145793E00
void* sub_0000000145793E20(void*);   // 0x0000000145793E20
void* sub_00000001457DD8B0(void*, void*, void*, void*);   // 0x00000001457DD8B0

// 0x0000000145794130
void* sub_0000000145794130(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(88);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145793E00(pArg4);
        void* pLocal4 = *(void**)sub_0000000140600B90(pArg3);
        void* pLocal5 = sub_0000000145793E20(pArg2);
        pLocal2 = sub_00000001457DD8B0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000145793570(pArg1, pLocal2);
    return pArg1;
}
