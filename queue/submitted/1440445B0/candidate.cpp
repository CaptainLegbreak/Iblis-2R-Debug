// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440445B0;
struct Object_1440445B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144031A20(void*, void*);   // 0x0000000144031A20
void* sub_0000000144047C20(void*, void*);   // 0x0000000144047C20
void sub_000000014404FD90(void*, void*);   // 0x000000014404FD90

// 0x00000001440445B0
void* sub_00000001440445B0(Object_1440445B0* pArg1, void* pArg2)
{
    sub_0000000144031A20(pArg1, pArg2);
    void* pLocal1 = operator new(24);
    pArg1->p08 = pLocal1 ? sub_0000000144047C20(pLocal1, pArg2) : nullptr;
    sub_000000014404FD90(pArg1, pArg2);
    return pArg1;
}
