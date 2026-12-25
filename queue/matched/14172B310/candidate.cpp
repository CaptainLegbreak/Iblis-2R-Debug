// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172B310;
struct Object_14172B310_1;
struct Object_14172B310_1
{
    char _unk0x00[0x84];
};
struct Object_14172B310
{
    char _unk0x00[0x8];
    Object_14172B310_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001417319B0(void*);   // 0x00000001417319B0
void sub_0000000141744230(void*, void*, void*);   // 0x0000000141744230
void* sub_00000001417576F0(void*);   // 0x00000001417576F0

// 0x000000014172B310
void sub_000000014172B310(Object_14172B310* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417576F0(pArg2);
    void* pLocal2 = sub_00000001417319B0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000141744230(pLocal3, pLocal2, pLocal1);
    ++pArg1->p08;
}
