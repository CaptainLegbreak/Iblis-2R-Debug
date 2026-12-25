// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0E9C0;
struct Object_142F0E9C0_1;
struct Object_142F0E9C0_2;
struct Object_142F0E9C0_3;
struct Object_142F0E9C0_4;
struct Object_142F0E9C0_5;
struct Object_142F0E9C0_4
{
    char _unk0x00[0x10];
};
struct Object_142F0E9C0_5
{
    Object_142F0E9C0_4 t00;                 // 0x00
};
struct Object_142F0E9C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142F0E9C0_1
{
    char _unk0x00[0x10];
};
struct Object_142F0E9C0_3
{
    Object_142F0E9C0_1 t00;                 // 0x00
};
struct Object_142F0E9C0
{
    Object_142F0E9C0_1 t00;                 // 0x00
    Object_142F0E9C0_4 t10;                 // 0x10
};

void* sub_0000000142F0C450(void*);   // 0x0000000142F0C450
void* sub_0000000142F0C480(void*);   // 0x0000000142F0C480

// 0x0000000142F0E9C0
void* sub_0000000142F0E9C0(Object_142F0E9C0* pArg1, Object_142F0E9C0_2* pArg2)
{
    pArg1->t00 = ((Object_142F0E9C0_3*)sub_0000000142F0C450(&pArg2->n00))->t00;
    pArg1->t10 = ((Object_142F0E9C0_5*)sub_0000000142F0C480(&pArg2->n10))->t00;
    return pArg1;
}
