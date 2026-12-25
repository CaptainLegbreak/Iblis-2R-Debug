// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066CD00;
struct Object_14066CD00_1;
struct Object_14066CD00_1
{
    char _unk0x00[0x28];
};
struct Object_14066CD00
{
    char _unk0x00[0x8];
    Object_14066CD00_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014066D230(void*);   // 0x000000014066D230
void* sub_0000000140670EF0(void*, void*);   // 0x0000000140670EF0

// 0x000000014066CD00
void sub_000000014066CD00(Object_14066CD00* pArg1)
{
    void* pLocal1 = sub_000000014066D230(pArg1->p08);
    void* pLocal2 = pArg1->p10;
    sub_0000000140670EF0(pLocal2, pLocal1);
    ++pArg1->p08;
}
