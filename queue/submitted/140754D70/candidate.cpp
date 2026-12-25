// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140754D70;
struct Object_140754D70_1;
struct Object_140754D70_2;
struct Object_140754D70_3;
struct Object_140754D70_3
{
    char _unk0x00[0x88];
};
struct Object_140754D70_1
{
    char _unk0x00[0x88];
};
struct Object_140754D70_2
{
    Object_140754D70_1 t00;                 // 0x00
    Object_140754D70_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_140754D70
{
    Object_140754D70_1 t00;                 // 0x00
    Object_140754D70_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

void* sub_0000000140754D20(void*, void*);   // 0x0000000140754D20

// 0x0000000140754D70
void* sub_0000000140754D70(Object_140754D70* pArg1, Object_140754D70_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg2->t88;
    void* pLocal1 = &pArg1->n110;
    sub_0000000140754D20(pLocal1, &pArg2->n110);
    pArg1->n118 = pArg2->n118;
    return pArg1;
}
