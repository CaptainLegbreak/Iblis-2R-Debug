// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D24F0;
struct Object_1412D24F0_1;
struct Object_1412D24F0_2;
struct Object_1412D24F0_2
{
    char _unk0x00[0xC];
};
struct Object_1412D24F0_1
{
    int n00;                                // 0x00
    Object_1412D24F0_2 t04;                 // 0x04
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1412D24F0
{
    int n00;                                // 0x00
    Object_1412D24F0_2 t04;                 // 0x04
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0

// 0x00000001412D24F0
void* sub_00000001412D24F0(Object_1412D24F0* pArg1, Object_1412D24F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    pArg1->n10 = pArg2->n10;
    sub_00000001412CFCB0(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
