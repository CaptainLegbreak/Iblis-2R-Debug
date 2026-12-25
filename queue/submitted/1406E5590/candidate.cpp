// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E5590;
struct Object_1406E5590_1;
struct Object_1406E5590_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E5590
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};

void* sub_00000001406E5210(void*, void*);   // 0x00000001406E5210
void* sub_0000000142EB4AB0(void*, void*);   // 0x0000000142EB4AB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406E5590
void* sub_00000001406E5590(Object_1406E5590* pArg1, Object_1406E5590_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    sub_0000000142EB4AB0(&pArg1->n08, &pArg2->n08);
    sub_00000001406E5210(&pArg1->n278, &pArg2->n278);
    return pArg1;
}
