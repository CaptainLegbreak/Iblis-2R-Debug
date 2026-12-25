// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE09D0;
struct Object_142DE09D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x4A8];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0x87];
    unsigned char n540;                     // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                     // 0x550
    char _unk0x551[0xF];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x7];
    unsigned char n568;                     // 0x568
    char _unk0x569[0x7F];
    unsigned char n5E8;                     // 0x5E8
};

extern char g_0000000147A86C28[];   // 0x0000000147A86C28
extern char g_0000000147A86CA0[];   // 0x0000000147A86CA0
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE280(void*);   // 0x0000000142DDE280
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3760(void*);   // 0x0000000142DE3760
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_00000001431CBE60(void*);   // 0x00000001431CBE60

// 0x0000000142DE09D0
void sub_0000000142DE09D0(void* pArg1)
{
    ((Object_142DE09D0*)pArg1)->p00 = g_0000000147A86C28;
    ((Object_142DE09D0*)pArg1)->p08 = g_0000000147A86CA0;
    sub_0000000140385F40(&((Object_142DE09D0*)pArg1)->n5E8);
    sub_0000000142DE3760(&((Object_142DE09D0*)pArg1)->n568);
    sub_000000014212A2D0(&((Object_142DE09D0*)pArg1)->n560);
    sub_0000000142DDE440(&((Object_142DE09D0*)pArg1)->n550);
    sub_0000000142DDE280(&((Object_142DE09D0*)pArg1)->n540);
    sub_0000000142DE3780(&((Object_142DE09D0*)pArg1)->n4B8);
    sub_00000001431CBE60(&((Object_142DE09D0*)pArg1)->p08);
    sub_0000000142DE06E0(pArg1);
}
