// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0BC0;
struct Object_1412D0BC0_1;
struct Object_1412D0BC0_2;
struct Object_1412D0BC0_1
{
    char _unk0x00[0x8];
};
struct Object_1412D0BC0_2
{
    Object_1412D0BC0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1412D0BC0
{
    Object_1412D0BC0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001412D0280(void*, void*);   // 0x00000001412D0280

// 0x00000001412D0BC0
void* sub_00000001412D0BC0(Object_1412D0BC0* pArg1, Object_1412D0BC0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_00000001412D0280(&pArg1->n08, &pArg2->n08);
    return pArg1;
}
