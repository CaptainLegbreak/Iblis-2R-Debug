// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD9200;
struct Object_142DD9200
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x4A0];
    int n4B0;                           // 0x4B0
    char _unk0x4B4[0x24];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0x8F];
    unsigned char n568;                 // 0x568
    char _unk0x569[0x57];
    unsigned char n5C0;                 // 0x5C0
};

extern char g_0000000147A87968[];   // 0x0000000147A87968
extern char g_0000000147A879E0[];   // 0x0000000147A879E0
void sub_0000000142DD76C0(void*);   // 0x0000000142DD76C0
void sub_0000000142DDD680(void*);   // 0x0000000142DDD680
void sub_00000001446ADEB0(void*);   // 0x00000001446ADEB0

// 0x0000000142DD9200
void* sub_0000000142DD9200(Object_142DD9200* pArg1)
{
    sub_0000000142DD76C0(pArg1);
    pArg1->p00 = g_0000000147A87968;
    pArg1->p08 = g_0000000147A879E0;
    sub_00000001446ADEB0(&pArg1->n4D8);
    sub_0000000142DDD680(&pArg1->n568);
    pArg1->n5C0 = 0;
    pArg1->n4B0 = 2;
    return pArg1;
}
