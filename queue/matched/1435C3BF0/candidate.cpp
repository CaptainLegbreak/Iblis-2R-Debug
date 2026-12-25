// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C3BF0;
struct Object_1435C3BF0_1;
struct Object_1435C3BF0_2;
struct Object_1435C3BF0_1
{
    char _unk0x00[0x10];
};
struct Object_1435C3BF0_2
{
    Object_1435C3BF0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
};
struct Object_1435C3BF0
{
    Object_1435C3BF0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
};

void* sub_00000001435C37F0(void*, void*);   // 0x00000001435C37F0

// 0x00000001435C3BF0
void* sub_00000001435C3BF0(Object_1435C3BF0* pArg1, Object_1435C3BF0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_00000001435C37F0(&pArg1->n10, &pArg2->n10);
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
