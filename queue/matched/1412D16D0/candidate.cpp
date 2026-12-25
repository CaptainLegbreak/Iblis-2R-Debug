// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D16D0;
struct Object_1412D16D0_1;
struct Object_1412D16D0_2;
struct Object_1412D16D0_1
{
    char _unk0x00[0x14];
};
struct Object_1412D16D0_2
{
    Object_1412D16D0_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};
struct Object_1412D16D0
{
    Object_1412D16D0_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001412D0000(void*, void*);   // 0x00000001412D0000

// 0x00000001412D16D0
void* sub_00000001412D16D0(Object_1412D16D0* pArg1, Object_1412D16D0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p18 = pArg2->p18;
    sub_00000001412D0000(&pArg1->n20, &pArg2->n20);
    sub_00000001412CFB30(&pArg1->n30, &pArg2->n30);
    return pArg1;
}
