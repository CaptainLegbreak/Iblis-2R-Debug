// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355F60;
struct Object_140355F60
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_000000014035C520(void*);   // 0x000000014035C520
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000140355F60
void sub_0000000140355F60(Object_140355F60* pArg1)
{
    sub_000000014035C520(pArg1);
    void* pLocal1 = pArg1->p20;
    operator delete(pLocal1, 1);
}
