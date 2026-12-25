// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1BF20;
struct Object_140A1BF20_1;
struct Object_140A1BF20_2;
struct Object_140A1BF20_1
{
    char _unk0x00[0x84];
};
struct Object_140A1BF20_2
{
    Object_140A1BF20_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};
struct Object_140A1BF20
{
    Object_140A1BF20_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140A1B3F0(void*, void*);   // 0x0000000140A1B3F0

// 0x0000000140A1BF20
void* sub_0000000140A1BF20(Object_140A1BF20* pArg1, Object_140A1BF20_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_0000000140A1B3F0(&pArg1->n88, &pArg2->n88);
    return pArg1;
}
