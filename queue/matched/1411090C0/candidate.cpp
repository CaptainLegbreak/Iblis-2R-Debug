// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411090C0;
struct Object_1411090C0_1;
struct Object_1411090C0_2;
struct Object_1411090C0_2
{
    char _unk0x00[0xC];
};
struct Object_1411090C0_1
{
    float f00;                              // 0x00
    Object_1411090C0_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
};
struct Object_1411090C0
{
    float f00;                              // 0x00
    Object_1411090C0_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
};

void* sub_0000000141105310(void*, void*);   // 0x0000000141105310
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411090C0
void* sub_00000001411090C0(Object_1411090C0* pArg1, Object_1411090C0_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->t04 = pArg2->t04;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141105310(pLocal1, &pArg2->n10);
    return pArg1;
}
