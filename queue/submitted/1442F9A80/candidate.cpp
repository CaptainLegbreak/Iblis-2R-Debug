// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F9A80;
struct Object_1442F9A80_1;
struct Object_1442F9A80_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1442F9A80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001401FEF90(void*, void*, int);   // 0x00000001401FEF90

// 0x00000001442F9A80
void sub_00000001442F9A80(Object_1442F9A80* pArg1, Object_1442F9A80_1* pArg2, int nArg3)
{
    sub_00000001401FEF90(pArg1, pArg2, nArg3);
    sub_00000001401FEF90(&pArg1->n08, &pArg2->n20, nArg3);
}
