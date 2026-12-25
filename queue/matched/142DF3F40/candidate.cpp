// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF3F40;
struct Object_142DF3F40
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
    unsigned char n339;                     // 0x339
    char _unk0x33A[0x2];
    int n33C;                               // 0x33C
    int n340;                               // 0x340
};

void sub_0000000142DF4100(void*, void*);   // 0x0000000142DF4100

// 0x0000000142DF3F40
void sub_0000000142DF3F40(Object_142DF3F40* pArg1, void* pArg2)
{
    sub_0000000142DF4100(pArg1, pArg2);
    pArg1->n33C = 0;
    pArg1->n340 = 0;
    pArg1->n339 = 0;
    pArg1->n338 = 0;
}
