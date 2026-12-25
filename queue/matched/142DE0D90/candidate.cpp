// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0D90;
struct Object_142DE0D90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x200];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x87];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xF];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xF];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
};

extern char g_0000000147A87708[];   // 0x0000000147A87708
extern char g_0000000147A87780[];   // 0x0000000147A87780
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE2C0(void*);   // 0x0000000142DDE2C0
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_0000000142DE39F0(void*);   // 0x0000000142DE39F0
void sub_00000001431D5620(void*);   // 0x00000001431D5620

// 0x0000000142DE0D90
void sub_0000000142DE0D90(void* pArg1)
{
    ((Object_142DE0D90*)pArg1)->p00 = g_0000000147A87708;
    ((Object_142DE0D90*)pArg1)->p08 = g_0000000147A87780;
    sub_0000000140385F40(&((Object_142DE0D90*)pArg1)->n338);
    sub_0000000142DE39F0(&((Object_142DE0D90*)pArg1)->n2C0);
    sub_000000014212A2D0(&((Object_142DE0D90*)pArg1)->n2B8);
    sub_0000000142DDE440(&((Object_142DE0D90*)pArg1)->n2A8);
    sub_0000000142DDE2C0(&((Object_142DE0D90*)pArg1)->n298);
    sub_0000000142DE3780(&((Object_142DE0D90*)pArg1)->n210);
    sub_00000001431D5620(&((Object_142DE0D90*)pArg1)->p08);
    sub_0000000142DE06E0(pArg1);
}
