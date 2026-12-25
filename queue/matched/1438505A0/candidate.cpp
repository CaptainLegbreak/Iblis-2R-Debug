// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438505A0;
struct Object_1438505A0_1;
struct Object_1438505A0_2;
struct Object_1438505A0_1
{
    char _unk0x00[0x8];
};
struct Object_1438505A0_2
{
    char _unk0x00[0x8];
    Object_1438505A0_1 t08;                 // 0x08
};
struct Object_1438505A0
{
    char _unk0x00[0x8];
    Object_1438505A0_1 t08;                 // 0x08
};

void* sub_000000014384EC60(void*);   // 0x000000014384EC60

// 0x00000001438505A0
void sub_00000001438505A0(Object_1438505A0* pArg1, void* pArg2)
{
    pArg1->t08 = ((Object_1438505A0_2*)sub_000000014384EC60(pArg2))->t08;
}
