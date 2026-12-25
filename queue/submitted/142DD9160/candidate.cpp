// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD9160;
struct Object_142DD9160
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x320];
    int n330;                               // 0x330
    char _unk0x334[0x24];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x8F];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x57];
    unsigned char n440;                     // 0x440
};

extern char g_0000000147A877A0[];   // 0x0000000147A877A0
extern char g_0000000147A87818[];   // 0x0000000147A87818
void* sub_0000000142DD7550(void*);   // 0x0000000142DD7550
void* sub_0000000142DDD680(void*);   // 0x0000000142DDD680
// iblis: differs its result is used here
void* sub_00000001446ADEB0(void*);   // 0x00000001446ADEB0
// iblis: differs its result is used here

// 0x0000000142DD9160
void* sub_0000000142DD9160(Object_142DD9160* pArg1)
{
    sub_0000000142DD7550(pArg1);
    pArg1->p00 = g_0000000147A877A0;
    pArg1->p08 = g_0000000147A87818;
    sub_00000001446ADEB0(&pArg1->n358);
    sub_0000000142DDD680(&pArg1->n3E8);
    pArg1->n440 = 0;
    pArg1->n330 = 2;
    return pArg1;
}
