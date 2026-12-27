// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2TradeStateStrc;
struct Object_140DB7F70_1;
#pragma pack(push, 1)
struct Object_140DB7F70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct D2TradeStateStrc
{
    char _unk0x00[0x14];
    int nKind;                          // 0x14
};

void sub_0000000140C7C710(void*, void*, void*);   // 0x0000000140C7C710
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140DB7D40(void*, void*, void*, void*, unsigned char);   // 0x0000000140DB7D40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DB7F70
int sub_0000000140DB7F70(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4)
{
    sub_0000000140DB7D40(pArg1, pArg2, pArg3, pArg4, 0);
    pArg4->nKind = 1;
    Object_140DB7F70_1 tLocal1;
    memset(&tLocal1, 0, 6);
    tLocal1.n00 = 46;
    tLocal1.n01 = 5;
    tLocal1.n02 = pArg4->nKind;
    sub_0000000140C7C710(pArg3, &tLocal1, (void*)6);
    return 0;
}
