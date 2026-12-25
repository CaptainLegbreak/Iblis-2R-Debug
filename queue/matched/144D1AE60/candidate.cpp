// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144D1AE60;
struct Object_144D1AE60
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B639B0(void*);   // 0x0000000144B639B0
void sub_0000000144D1C910(void*);   // 0x0000000144D1C910

// 0x0000000144D1AE60
void* sub_0000000144D1AE60(Object_144D1AE60* pArg1)
{
    sub_0000000144D1C910(pArg1);
    if (!pArg1->p18)
    {
        void* pLocal1 = operator new(40);
        pArg1->p18 = pLocal1 ? sub_0000000144B639B0(pLocal1) : nullptr;
    }
    return pArg1->p18;
}
