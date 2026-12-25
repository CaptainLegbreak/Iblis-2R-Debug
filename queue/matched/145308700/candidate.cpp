// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145308700;
struct Object_145308700
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000145308700
void sub_0000000145308700(Object_145308700* pArg1)
{
    void* pLocal1 = pArg1->p10;
    operator delete(pLocal1, 16);
}
