// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140483290;
struct Object_140483290_1;
struct Object_140483290_1
{
    char _unk0x00;
};
struct Object_140483290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char an03[1];                  // 0x03
    char _unk0x04[0xFE];
};

void sub_0000000140484050(void*, int);   // 0x0000000140484050

// 0x0000000140483290
void sub_0000000140483290(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
    Object_140483290 tLocal1 = {};
    tLocal1.n00 = 97;
    tLocal1.n01 = nArg1;
    tLocal1.n02 = nArg3;
    Object_140483290_1 tLocal2;
    memcpy(&tLocal1.an03[0], pArg2, (unsigned long long)(unsigned int)nArg3);
    sub_0000000140484050(&tLocal1, (int)((unsigned long long)(unsigned int)nArg3 + 3));
}
