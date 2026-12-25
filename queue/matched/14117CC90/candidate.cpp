// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117CC90;
struct Object_14117CC90_1;
struct Object_14117CC90_2;
struct Object_14117CC90_3;
struct Object_14117CC90_4;
struct Object_14117CC90_3
{
    char _unk0x00[0x8];
};
struct Object_14117CC90_4
{
    Object_14117CC90_3 t00;                 // 0x00
};
struct Object_14117CC90_1
{
    char _unk0x00[0x8];
};
struct Object_14117CC90_2
{
    Object_14117CC90_1 t00;                 // 0x00
};
struct Object_14117CC90
{
    Object_14117CC90_1 t00;                 // 0x00
    Object_14117CC90_3 t08;                 // 0x08
};

void* sub_0000000141244400(void*);   // 0x0000000141244400

// 0x000000014117CC90
void* sub_000000014117CC90(Object_14117CC90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_14117CC90_2*)sub_0000000141244400(pArg2))->t00;
    pArg1->t08 = ((Object_14117CC90_4*)sub_0000000141244400(pArg3))->t00;
    return pArg1;
}
