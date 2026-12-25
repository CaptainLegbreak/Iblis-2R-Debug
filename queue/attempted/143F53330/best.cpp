// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F53330;
struct Object_143F53330
{
    void* p00;                              // 0x00
    char _unk0x08[0x150];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    void* p160;                             // 0x160
    unsigned char n168;                     // 0x168
};

extern char g_00000001489C7BB8[];   // 0x00000001489C7BB8
void* sub_0000000140894CE0(void*, void*, void*);   // 0x0000000140894CE0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000143F53330
void* sub_0000000143F53330(Object_143F53330* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894CE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C7BB8;
    pArg1->n158 = 0;
    pArg1->n15C = 0;
    pArg1->p160 = nullptr;
    pArg1->n168 = 0;
    return pArg1;
}
