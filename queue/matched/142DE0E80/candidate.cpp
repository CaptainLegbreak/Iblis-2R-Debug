// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0E80;
struct Object_142DE0E80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x380];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x87];
    unsigned char n418;                     // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                     // 0x428
    char _unk0x429[0xF];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x77];
    unsigned char n4B8;                     // 0x4B8
};

extern char g_0000000147A878D0[];   // 0x0000000147A878D0
extern char g_0000000147A87948[];   // 0x0000000147A87948
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE2C0(void*);   // 0x0000000142DDE2C0
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_0000000142DE39F0(void*);   // 0x0000000142DE39F0
void sub_00000001431DE810(void*);   // 0x00000001431DE810

// 0x0000000142DE0E80
void sub_0000000142DE0E80(void* pArg1)
{
    ((Object_142DE0E80*)pArg1)->p00 = g_0000000147A878D0;
    ((Object_142DE0E80*)pArg1)->p08 = g_0000000147A87948;
    sub_0000000140385F40(&((Object_142DE0E80*)pArg1)->n4B8);
    sub_0000000142DE39F0(&((Object_142DE0E80*)pArg1)->n440);
    sub_000000014212A2D0(&((Object_142DE0E80*)pArg1)->n438);
    sub_0000000142DDE440(&((Object_142DE0E80*)pArg1)->n428);
    sub_0000000142DDE2C0(&((Object_142DE0E80*)pArg1)->n418);
    sub_0000000142DE3780(&((Object_142DE0E80*)pArg1)->n390);
    sub_00000001431DE810(&((Object_142DE0E80*)pArg1)->p08);
    sub_0000000142DE06E0(pArg1);
}
