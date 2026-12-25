// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040DB70;
struct Object_1415B5BF0;
struct sub_000000014040D6D0_Value;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    int n230;                               // 0x230
    int n234;                               // 0x234
    unsigned char n238;                     // 0x238
    unsigned char n239;                     // 0x239
    char _unk0x23A[0x6];
    void* p240;                             // 0x240
    void* p248;                             // 0x248
    void* p250;                             // 0x250
};

extern char g_0000000145CA6960[];   // 0x0000000145CA6960
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001408AEDC0
void* sub_00000001408AEDC0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA6960;
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n168));
    pArg1->p178 = nullptr;
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n180));
    pArg1->n220 = 0;
    pArg1->n224 = 0;
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    pArg1->n230 = 0;
    pArg1->n234 = 0;
    pArg1->n238 = 0;
    pArg1->n239 = 0;
    pArg1->p240 = nullptr;
    pArg1->p248 = nullptr;
    pArg1->p250 = nullptr;
    return pArg1;
}
