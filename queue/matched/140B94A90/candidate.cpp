// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B94A90;
struct Object_140B94A90_1;
struct Object_140B94A90_2;
struct Object_140B94A90_2
{
    char _unk0x00[0x1];
};
struct Object_140B94A90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140B94A90
{
    void* p00;                              // 0x00
    Object_140B94A90_2 t08;                 // 0x08
};

void* sub_0000000140B947B0(void*);   // 0x0000000140B947B0
void* sub_0000000140B947F0(void*);   // 0x0000000140B947F0

// 0x0000000140B94A90
void* sub_0000000140B94A90(Object_140B94A90* pArg1, Object_140B94A90_1* pArg2)
{
    pArg1->p00 = *(void**)sub_0000000140B947B0(&pArg2->n00);
    pArg1->t08 = *(Object_140B94A90_2*)sub_0000000140B947F0(&pArg2->n08);
    return pArg1;
}
