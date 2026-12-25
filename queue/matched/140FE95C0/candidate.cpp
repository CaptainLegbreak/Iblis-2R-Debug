// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE95C0;
struct Object_140FE95C0_1;
struct Object_140FE95C0_2;
struct Object_140FE95C0_2
{
    char _unk0x00[0x8];
};
struct Object_140FE95C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140FE95C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140FE95C0_2 t08;                 // 0x08
};

void* sub_00000001406ADF30(void*);   // 0x00000001406ADF30
void* sub_0000000140FE4CC0(void*);   // 0x0000000140FE4CC0

// 0x0000000140FE95C0
void* sub_0000000140FE95C0(Object_140FE95C0* pArg1, Object_140FE95C0_1* pArg2)
{
    pArg1->n00 = *(int*)sub_0000000140FE4CC0(&pArg2->n00);
    pArg1->t08 = *(Object_140FE95C0_2*)sub_00000001406ADF30(&pArg2->n08);
    return pArg1;
}
