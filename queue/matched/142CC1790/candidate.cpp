// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1790;
struct Object_142CC1790_1;
struct Object_142CC1790_2;
struct Object_142CC1790_2
{
    char _unk0x00[0x10];
};
struct Object_142CC1790_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_142CC1790_2 t10;                 // 0x10
};
struct Object_142CC1790
{
    char _unk0x00[0x8];
    Object_142CC1790_1* p08;                // 0x08
};

// 0x0000000142CC1790
void* sub_0000000142CC1790(Object_142CC1790* pArg1, Object_142CC1790* pArg2, Object_142CC1790_2* pArg3)
{
    pArg1->p08->n00 = 2;
    pArg1->p08->t10 = *pArg3;
    *pArg2 = *pArg1;
    return pArg2;
}
