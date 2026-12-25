// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFE0C0;
struct Object_142FFE0C0_1;
struct Object_142FFE0C0_2;
struct Object_142FFE0C0_3;
struct Object_142FFE0C0_4;
struct Object_142FFE0C0_5;
struct Object_142FFE0C0_4
{
    char _unk0x00[0xB0];
};
struct Object_142FFE0C0_5
{
    Object_142FFE0C0_4 t00;                 // 0x00
};
struct Object_142FFE0C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};
struct Object_142FFE0C0_1
{
    char _unk0x00[0x84];
};
struct Object_142FFE0C0_3
{
    Object_142FFE0C0_1 t00;                 // 0x00
};
struct Object_142FFE0C0
{
    Object_142FFE0C0_1 t00;                 // 0x00
    char _unk0x84[0xC];
    Object_142FFE0C0_4 t90;                 // 0x90
};

void* sub_000000014198BC20(void*);   // 0x000000014198BC20
void* sub_0000000142FFD5B0(void*);   // 0x0000000142FFD5B0

// 0x0000000142FFE0C0
void* sub_0000000142FFE0C0(Object_142FFE0C0* pArg1, Object_142FFE0C0_2* pArg2)
{
    pArg1->t00 = ((Object_142FFE0C0_3*)sub_000000014198BC20(&pArg2->n00))->t00;
    pArg1->t90 = ((Object_142FFE0C0_5*)sub_0000000142FFD5B0(&pArg2->n90))->t00;
    return pArg1;
}
