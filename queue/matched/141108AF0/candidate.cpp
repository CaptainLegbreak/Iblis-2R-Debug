// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141108AF0;
struct Object_141108AF0_1;
struct Object_141108AF0_2;
struct Object_141108AF0_3;
struct Object_141108AF0_4;
struct Object_141108AF0_5;
struct Object_141108AF0_5
{
    char _unk0x00[0x8];
};
struct Object_141108AF0_4
{
    char _unk0x00[0x10];
};
struct Object_141108AF0_3
{
    char _unk0x00[0x10];
};
struct Object_141108AF0_1
{
    char _unk0x00[0x10];
};
struct Object_141108AF0_2
{
    Object_141108AF0_1 t00;                 // 0x00
    Object_141108AF0_3 t10;                 // 0x10
    Object_141108AF0_4 t20;                 // 0x20
    Object_141108AF0_5 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_141108AF0
{
    Object_141108AF0_1 t00;                 // 0x00
    Object_141108AF0_3 t10;                 // 0x10
    Object_141108AF0_4 t20;                 // 0x20
    Object_141108AF0_5 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0

// 0x0000000141108AF0
void* sub_0000000141108AF0(Object_141108AF0* pArg1, Object_141108AF0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg2->t10;
    pArg1->t20 = pArg2->t20;
    pArg1->t30 = pArg2->t30;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140675ED0(pLocal1, &pArg2->n38);
    return pArg1;
}
