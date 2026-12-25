// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0CA0;
struct Object_142DE0CA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x490];
    unsigned char n4A0;                     // 0x4A0
    char _unk0x4A1[0x87];
    unsigned char n528;                     // 0x528
    char _unk0x529[0xF];
    unsigned char n538;                     // 0x538
    char _unk0x539[0xF];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x77];
    unsigned char n5C8;                     // 0x5C8
};

extern char g_0000000147A87378[];   // 0x0000000147A87378
extern char g_0000000147A873F0[];   // 0x0000000147A873F0
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE2C0(void*);   // 0x0000000142DDE2C0
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_0000000142DE39F0(void*);   // 0x0000000142DE39F0
void sub_00000001431B57A0(void*);   // 0x00000001431B57A0

// 0x0000000142DE0CA0
void sub_0000000142DE0CA0(void* pArg1)
{
    ((Object_142DE0CA0*)pArg1)->p00 = g_0000000147A87378;
    ((Object_142DE0CA0*)pArg1)->p08 = g_0000000147A873F0;
    sub_0000000140385F40(&((Object_142DE0CA0*)pArg1)->n5C8);
    sub_0000000142DE39F0(&((Object_142DE0CA0*)pArg1)->n550);
    sub_000000014212A2D0(&((Object_142DE0CA0*)pArg1)->n548);
    sub_0000000142DDE440(&((Object_142DE0CA0*)pArg1)->n538);
    sub_0000000142DDE2C0(&((Object_142DE0CA0*)pArg1)->n528);
    sub_0000000142DE3780(&((Object_142DE0CA0*)pArg1)->n4A0);
    sub_00000001431B57A0(&((Object_142DE0CA0*)pArg1)->p08);
    sub_0000000142DE06E0(pArg1);
}
