// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B3F4A0(void*, void*, void*);   // 0x0000000144B3F4A0
void* sub_0000000144B42CF0(void*, void*);   // 0x0000000144B42CF0
void* sub_0000000144B43160(void*);   // 0x0000000144B43160
void* sub_0000000144B43170(void*);   // 0x0000000144B43170
void* sub_0000000144B43700(void*, void*);   // 0x0000000144B43700
void* sub_0000000144B43750(void*, void*);   // 0x0000000144B43750

// 0x0000000144B43250
void* sub_0000000144B43250(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(176);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3;
        void* pLocal4 = &pLocal3;
        void* pLocal5 = sub_0000000144B43750(pLocal4, sub_0000000144B43170(pArg3));
        void* pLocal6;
        void* pLocal7 = &pLocal6;
        void* pLocal8 = sub_0000000144B43700(pLocal7, sub_0000000144B43160(pArg2));
        pLocal2 = sub_0000000144B3F4A0(pLocal1, pLocal8, pLocal5);
    }
    else
        pLocal2 = nullptr;
    sub_0000000144B42CF0(pArg1, pLocal2);
    return pArg1;
}
