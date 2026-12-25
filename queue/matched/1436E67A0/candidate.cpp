// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E67A0;
struct Object_1436E67A0_1;
struct Object_1436E67A0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
    char _unk0x08[0x6];
    unsigned char n0E;                      // 0x0E
};
struct Object_1436E67A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_00000001436E6C20(void*, void*, void*);   // 0x00000001436E6C20

// 0x00000001436E67A0
void sub_00000001436E67A0(Object_1436E67A0_1* pArg1, void* pArg2, Object_1436E67A0* pArg3)
{
    sub_00000001436E6C20(pArg2, pArg3, pArg1);
    sub_00000001436E6C20(pArg2, &pArg3->n08, &pArg1->n07);
    sub_00000001436E6C20(pArg2, &pArg3->n10, &pArg1->n0E);
}
