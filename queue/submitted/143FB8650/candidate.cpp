// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB8650;
struct Object_143FB8650_1;
struct Object_143FB8650_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_143FB8650
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

extern char g_00000001489D8240[];   // 0x00000001489D8240
void* sub_0000000143FB8520(void*, void*);   // 0x0000000143FB8520
// iblis: differs its result is used here

// 0x0000000143FB8650
void* sub_0000000143FB8650(Object_143FB8650* pArg1, Object_143FB8650_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8240;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
