// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144DC18A0;
struct Object_144DC18A0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144DC1C50(void*);   // 0x0000000144DC1C50

// 0x0000000144DC18A0
void* sub_0000000144DC18A0(Object_144DC18A0* pArg1)
{
    sub_0000000144DC1C50(pArg1);
    if (!pArg1->p20)
    {
        void* pLocal1 = operator new(32);
        pArg1->p20 = pLocal1 ? sub_0000000144B4B120(pLocal1) : nullptr;
    }
    return pArg1->p20;
}
