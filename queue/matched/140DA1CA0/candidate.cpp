// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DA1CA0;
#pragma pack(push, 1)
struct Object_140DA1CA0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
    char _unk0x08[0x20];
};
#pragma pack(pop)

void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770

// 0x0000000140DA1CA0
void sub_0000000140DA1CA0(void* pArg1, int nArg2, int nArg3)
{
    Object_140DA1CA0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 90;
    tLocal1.n01 = 7;
    tLocal1.n02 = 3;
    tLocal1.n03 = nArg2;
    tLocal1.n07 = (unsigned char)nArg3;
    sub_0000000140C78770(pArg1, &tLocal1);
}
