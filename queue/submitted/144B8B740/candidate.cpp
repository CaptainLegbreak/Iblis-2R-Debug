// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8B740;
struct Object_144B8B740
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B5D790(void*);   // 0x0000000144B5D790
void sub_0000000144B8F200(void*);   // 0x0000000144B8F200

// 0x0000000144B8B740
void* sub_0000000144B8B740(Object_144B8B740* pArg1)
{
    sub_0000000144B8F200(pArg1);
    if (!pArg1->p20)
    {
        void* pLocal1 = operator new(40);
        pArg1->p20 = pLocal1 ? sub_0000000144B5D790(pLocal1) : nullptr;
    }
    return pArg1->p20;
}
