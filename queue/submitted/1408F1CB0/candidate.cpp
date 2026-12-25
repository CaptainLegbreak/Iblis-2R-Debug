// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F1CB0;
struct Object_1408F1CB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001408F1D20(void*, void*);   // 0x00000001408F1D20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408F1CB0
void* sub_00000001408F1CB0(Object_1408F1CB0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->n08 = -1;
    InlineString16(&pArg1->n10);
    pArg1->n38 = 0;
    pArg1->n3C = nArg2;
    sub_00000001408F1D20(pArg1, pArg3);
    return pArg1;
}
