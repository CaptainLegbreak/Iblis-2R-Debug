// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB8AC0;
struct Object_143FB8AC0_1;
struct Object_143FB8AC0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_143FB8AC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};

extern char g_00000001489D8310[];   // 0x00000001489D8310
void* sub_0000000143FB8990(void*, void*);   // 0x0000000143FB8990
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FB8AC0
void* sub_0000000143FB8AC0(Object_143FB8AC0* pArg1, Object_143FB8AC0_1* pArg2)
{
    sub_0000000143FB8990(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8310;
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
