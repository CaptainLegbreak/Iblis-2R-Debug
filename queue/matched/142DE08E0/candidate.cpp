// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE08E0;
struct Object_142DE08E0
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
    char _unk0x441[0x7F];
    unsigned char n4C0;                     // 0x4C0
};

extern char g_0000000147A86E98[];   // 0x0000000147A86E98
extern char g_0000000147A86F10[];   // 0x0000000147A86F10
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE280(void*);   // 0x0000000142DDE280
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3760(void*);   // 0x0000000142DE3760
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_00000001431DE810(void*);   // 0x00000001431DE810

// 0x0000000142DE08E0
void sub_0000000142DE08E0(void* pArg1)
{
    ((Object_142DE08E0*)pArg1)->p00 = g_0000000147A86E98;
    ((Object_142DE08E0*)pArg1)->p08 = g_0000000147A86F10;
    sub_0000000140385F40(&((Object_142DE08E0*)pArg1)->n4C0);
    sub_0000000142DE3760(&((Object_142DE08E0*)pArg1)->n440);
    sub_000000014212A2D0(&((Object_142DE08E0*)pArg1)->n438);
    sub_0000000142DDE440(&((Object_142DE08E0*)pArg1)->n428);
    sub_0000000142DDE280(&((Object_142DE08E0*)pArg1)->n418);
    sub_0000000142DE3780(&((Object_142DE08E0*)pArg1)->n390);
    sub_00000001431DE810(&((Object_142DE08E0*)pArg1)->p08);
    sub_0000000142DE06E0(pArg1);
}
