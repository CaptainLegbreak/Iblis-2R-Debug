// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE1B00;
struct Object_142DE1B00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x5F0];
    unsigned char n600;                 // 0x600
    char _unk0x601[0x8F];
    unsigned char n690;                 // 0x690
};

extern char g_0000000147A875D8[];   // 0x0000000147A875D8
extern char g_0000000147A87650[];   // 0x0000000147A87650
void sub_0000000142DE0F70(void*);   // 0x0000000142DE0F70
void sub_0000000142DE3970(void*);   // 0x0000000142DE3970
void sub_00000001446ADF80(void*);   // 0x00000001446ADF80

// 0x0000000142DE1B00
void sub_0000000142DE1B00(Object_142DE1B00* pArg1)
{
    pArg1->p00 = g_0000000147A875D8;
    pArg1->p08 = g_0000000147A87650;
    sub_0000000142DE3970(&pArg1->n690);
    sub_00000001446ADF80(&pArg1->n600);
    sub_0000000142DE0F70(pArg1);
}
