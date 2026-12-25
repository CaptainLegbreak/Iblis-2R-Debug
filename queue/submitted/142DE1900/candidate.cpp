// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE0BB0;
struct Object_142DE1900;
struct Object_142DE1900
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x320];
    unsigned char n330;                 // 0x330
    char _unk0x331[0x8F];
    unsigned char n3C0;                 // 0x3C0
};

extern char g_0000000147A87B30[];   // 0x0000000147A87B30
extern char g_0000000147A87BA8[];   // 0x0000000147A87BA8
void sub_0000000142DE0BB0(Object_142DE0BB0*);   // 0x0000000142DE0BB0
void sub_0000000142DE3970(void*);   // 0x0000000142DE3970
void sub_00000001446ADF80(void*);   // 0x00000001446ADF80

// 0x0000000142DE1900
void sub_0000000142DE1900(Object_142DE1900* pArg1)
{
    pArg1->p00 = g_0000000147A87B30;
    pArg1->p08 = g_0000000147A87BA8;
    sub_0000000142DE3970(&pArg1->n3C0);
    sub_00000001446ADF80(&pArg1->n330);
    sub_0000000142DE0BB0((Object_142DE0BB0*)pArg1);
}
