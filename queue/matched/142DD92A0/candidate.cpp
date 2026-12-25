// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD92A0;
struct Object_142DD92A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x5C8];
    int n5D8;                           // 0x5D8
    char _unk0x5DC[0x24];
    unsigned char n600;                 // 0x600
    char _unk0x601[0x8F];
    unsigned char n690;                 // 0x690
    char _unk0x691[0x57];
    unsigned char n6E8;                 // 0x6E8
};

extern char g_0000000147A875D8[];   // 0x0000000147A875D8
extern char g_0000000147A87650[];   // 0x0000000147A87650
void sub_0000000142DD7830(void*);   // 0x0000000142DD7830
void sub_0000000142DDD680(void*);   // 0x0000000142DDD680
void sub_00000001446ADEB0(void*);   // 0x00000001446ADEB0

// 0x0000000142DD92A0
void* sub_0000000142DD92A0(Object_142DD92A0* pArg1)
{
    sub_0000000142DD7830(pArg1);
    pArg1->p00 = g_0000000147A875D8;
    pArg1->p08 = g_0000000147A87650;
    sub_00000001446ADEB0(&pArg1->n600);
    sub_0000000142DDD680(&pArg1->n690);
    pArg1->n6E8 = 0;
    pArg1->n5D8 = 2;
    return pArg1;
}
