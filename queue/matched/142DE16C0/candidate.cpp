// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E20780;
struct Object_142DE16C0;
struct Object_142DE16C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                  // 0xA8
};

extern char g_0000000147A857B8[];   // 0x0000000147A857B8
void sub_0000000141AA03C0(void*);   // 0x0000000141AA03C0
void sub_0000000142DDDF70(void*);   // 0x0000000142DDDF70
void sub_0000000142DDE400(void*);   // 0x0000000142DDE400
void sub_0000000142DE3310(void*);   // 0x0000000142DE3310
void sub_0000000142E20780(Object_142E20780*);   // 0x0000000142E20780

// 0x0000000142DE16C0
void sub_0000000142DE16C0(Object_142DE16C0* pArg1)
{
    pArg1->p00 = g_0000000147A857B8;
    sub_0000000142E20780((Object_142E20780*)pArg1);
    sub_0000000142DDDF70(&pArg1->nA8);
    sub_0000000141AA03C0(&pArg1->n70);
    sub_0000000142DDE400(&pArg1->n60);
    sub_0000000141AA03C0(&pArg1->n30);
    sub_0000000142DE3310(pArg1);
}
