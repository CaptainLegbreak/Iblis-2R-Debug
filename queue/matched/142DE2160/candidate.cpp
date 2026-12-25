// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE2160;
struct Object_142DE2160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x610];
    unsigned char n620;                 // 0x620
    char _unk0x621[0x127];
    unsigned char n748;                 // 0x748
    char _unk0x749[0x29F];
    unsigned char n9E8;                 // 0x9E8
};

extern char g_0000000147A871A0[];   // 0x0000000147A871A0
extern char g_0000000147A87220[];   // 0x0000000147A87220
void sub_0000000142677B70(void*);   // 0x0000000142677B70
void sub_0000000142DE1240(void*);   // 0x0000000142DE1240
void sub_0000000142DE3C40(void*);   // 0x0000000142DE3C40
void sub_0000000144684840(void*);   // 0x0000000144684840

// 0x0000000142DE2160
void sub_0000000142DE2160(Object_142DE2160* pArg1)
{
    pArg1->p00 = g_0000000147A871A0;
    pArg1->p08 = g_0000000147A87220;
    sub_0000000142677B70(&pArg1->n9E8);
    sub_0000000142DE3C40(&pArg1->n748);
    sub_0000000144684840(&pArg1->n620);
    sub_0000000142DE1240(pArg1);
}
