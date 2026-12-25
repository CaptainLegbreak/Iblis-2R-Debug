// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298BD30;
struct Object_14298BD30_1;
struct Object_14298BD30_2;
struct Object_14298BD30_3;
struct Object_14298BD30_4;
struct Object_14298BD30_5;
struct Object_14298BD30_4
{
    char _unk0x00[0x8];
};
struct Object_14298BD30_5
{
    Object_14298BD30_4 t00;                 // 0x00
};
struct Object_14298BD30_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14298BD30_1
{
    char _unk0x00[0x8];
};
struct Object_14298BD30_3
{
    Object_14298BD30_1 t00;                 // 0x00
};
struct Object_14298BD30
{
    Object_14298BD30_1 t00;                 // 0x00
    Object_14298BD30_4 t08;                 // 0x08
};

void* sub_000000014295E810(void*, void*, void*);   // 0x000000014295E810
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014295E8C0(void*, void*, void*);   // 0x000000014295E8C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298BD30
void sub_000000014298BD30(Object_14298BD30* pArg1, Object_14298BD30_2* pArg2)
{
    void* pLocal1;
    pArg1->t00 = ((Object_14298BD30_3*)sub_000000014295E8C0(&pLocal1, &pArg1->t00, &pArg2->n00))->t00;
    void* pLocal2;
    pArg1->t08 = ((Object_14298BD30_5*)sub_000000014295E810(&pLocal2, &pArg1->t08, &pArg2->n08))->t00;
}
