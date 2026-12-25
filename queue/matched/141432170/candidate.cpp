// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403655C0;
struct Object_141432170;
struct Object_141432170_1;
struct Object_141432170_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_141432170
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
};

void sub_00000001403655C0(Object_1403655C0*);   // 0x00000001403655C0
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_0000000141435900(void*, void*);   // 0x0000000141435900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141432170
void sub_0000000141432170(Object_141432170_1* pArg1, Object_141432170* pArg2)
{
    pArg2->n40 = PrismGetFrameCount();
    sub_00000001403655C0((Object_1403655C0*)(&pArg2->n48));
    void* pLocal1 = &pArg1->n38;
    sub_0000000141435900(pLocal1, pArg2);
}
