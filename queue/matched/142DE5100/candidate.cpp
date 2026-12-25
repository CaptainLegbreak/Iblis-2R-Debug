// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE5100;
struct Object_142DE5100_1;
struct Object_142DE5100_2;
struct Object_142DE5100_3;
struct Object_142DE5100_3
{
    char _unk0x00[0x4];
};
struct Object_142DE5100_2
{
    char _unk0x00[0x4];
};
struct Object_142DE5100_1
{
    char _unk0x00[0x40];
    float f40;                              // 0x40
    Object_142DE5100_2 t44;                 // 0x44
    Object_142DE5100_3 t48;                 // 0x48
};
struct Object_142DE5100
{
    char _unk0x00[0x40];
    float f40;                              // 0x40
    Object_142DE5100_2 t44;                 // 0x44
    Object_142DE5100_3 t48;                 // 0x48
};

void* sub_0000000142DE4E90(void*, void*);   // 0x0000000142DE4E90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DE5100
void* sub_0000000142DE5100(Object_142DE5100* pArg1, Object_142DE5100_1* pArg2)
{
    sub_0000000142DE4E90(pArg1, pArg2);
    pArg1->f40 = pArg2->f40;
    pArg1->t44 = pArg2->t44;
    pArg1->t48 = pArg2->t48;
    return pArg1;
}
