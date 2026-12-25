// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443ECCA0;
struct Object_1443ECCA0_1;
struct Object_1443ECCA0_1
{
    char _unk0x00[0x13];
};
struct Object_1443ECCA0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_00000001443ECB20(void*, void*);   // 0x00000001443ECB20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443ECCA0
void sub_00000001443ECCA0(void* pArg1, Object_1443ECCA0* pArg2, Object_1443ECCA0_1* pArg3)
{
    pArg2->n00 = (short)(sub_00000001443ECB20(pArg1, pArg3) << 1);
    ++pArg3;
    pArg2->n02 = (short)(sub_00000001443ECB20(pArg1, pArg3) << 1);
}
