// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0AC0;
struct Object_142DE0AC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x2C8];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x87];
    unsigned char n360;                     // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                     // 0x370
    char _unk0x371[0xF];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x7];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x67];
    unsigned char n3F0;                     // 0x3F0
};

extern char g_0000000147A87BC8[];   // 0x0000000147A87BC8
extern char g_0000000147A87C40[];   // 0x0000000147A87C40
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE2A0(void*);   // 0x0000000142DDE2A0
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_0000000142DE3950(void*);   // 0x0000000142DE3950
void sub_000000014319BF70(void*);   // 0x000000014319BF70

// 0x0000000142DE0AC0
void sub_0000000142DE0AC0(Object_142DE0AC0* pArg1)
{
    pArg1->p00 = g_0000000147A87BC8;
    pArg1->p08 = g_0000000147A87C40;
    sub_0000000140385F40(&pArg1->n3F0);
    sub_0000000142DE3950(&pArg1->n388);
    sub_000000014212A2D0(&pArg1->n380);
    sub_0000000142DDE440(&pArg1->n370);
    sub_0000000142DDE2A0(&pArg1->n360);
    sub_0000000142DE3780(&pArg1->n2D8);
    sub_000000014319BF70(&pArg1->p08);
    sub_0000000142DE06E0(pArg1);
}
