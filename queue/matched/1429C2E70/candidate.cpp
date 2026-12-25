// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2E70;
struct Object_1429C2E70_1;
struct Object_1429C2E70_2;
struct Object_1429C2E70_3;
struct Object_1429C2E70_4;
struct Object_1429C2E70_5;
struct Object_1429C2E70_4
{
    char _unk0x00[0x8];
};
struct Object_1429C2E70_5
{
    Object_1429C2E70_4 t00;                 // 0x00
};
struct Object_1429C2E70_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1429C2E70_1
{
    char _unk0x00[0x8];
};
struct Object_1429C2E70_3
{
    Object_1429C2E70_1 t00;                 // 0x00
};
struct Object_1429C2E70
{
    Object_1429C2E70_1 t00;                 // 0x00
    Object_1429C2E70_4 t08;                 // 0x08
};

void* sub_00000001429A01A0(void*, void*, void*, void*);   // 0x00000001429A01A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C2E70
void sub_00000001429C2E70(Object_1429C2E70* pArg1, Object_1429C2E70_2* pArg2)
{
    void* pLocal1;
    pArg1->t00 = ((Object_1429C2E70_3*)sub_00000001429A01A0(&pLocal1, &pArg1->t00, &pArg2->n00, pArg2->p08))->t00;
    void* pLocal2;
    pArg1->t08 = ((Object_1429C2E70_5*)sub_00000001429A01A0(&pLocal2, &pArg1->t08, &pArg2->n00, pArg2->p08))->t00;
}
