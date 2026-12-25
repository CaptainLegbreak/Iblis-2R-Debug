// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4920;
struct Object_143CF4920_1;
struct Object_143CF4920_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};
struct Object_143CF4920
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

extern char g_00000001485EA058[];   // 0x00000001485EA058
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00
void* sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0
// iblis: differs its result is used here

// 0x0000000143CF4920
void* sub_0000000143CF4920(Object_143CF4920* pArg1, Object_143CF4920_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_00000001485EA058;
    void* pLocal1 = &pArg1->n40;
    sub_0000000143CD5DE0(pLocal1, &pArg2->n40);
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    return pArg1;
}
