// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C9840;
struct Object_1408C9840_1;
struct Object_1408C9840_2;
struct Object_1408C9840_2
{
    char _unk0x00[0x4];
};
struct Object_1408C9840_1
{
    int n00;                                // 0x00
    Object_1408C9840_2 t04;                 // 0x04
};
struct Object_1408C9840
{
    int n00;                                // 0x00
    Object_1408C9840_2 t04;                 // 0x04
};

// 0x00000001408C9840
void* sub_00000001408C9840(Object_1408C9840* pArg1, Object_1408C9840_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    return pArg1;
}
