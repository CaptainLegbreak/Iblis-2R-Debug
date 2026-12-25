// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1060;
struct Object_1431977A0;
struct Object_142DE1060
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x1D8];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x87];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x87];
    unsigned char n320;                     // 0x320
};

extern char g_0000000147A86FD0[];   // 0x0000000147A86FD0
extern char g_0000000147A87048[];   // 0x0000000147A87048
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142DDE2E0(void*);   // 0x0000000142DDE2E0
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE06E0(void*);   // 0x0000000142DE06E0
void sub_0000000142DE3780(void*);   // 0x0000000142DE3780
void sub_0000000142DE3D20(void*);   // 0x0000000142DE3D20
void sub_00000001431977A0(Object_1431977A0*);   // 0x00000001431977A0

// 0x0000000142DE1060
void sub_0000000142DE1060(Object_142DE1060* pArg1)
{
    pArg1->p00 = g_0000000147A86FD0;
    pArg1->p08 = g_0000000147A87048;
    sub_0000000140385F40(&pArg1->n320);
    sub_0000000142DE3D20(&pArg1->n298);
    sub_000000014212A2D0(&pArg1->n290);
    sub_0000000142DDE440(&pArg1->n280);
    sub_0000000142DDE2E0(&pArg1->n270);
    sub_0000000142DE3780(&pArg1->n1E8);
    sub_00000001431977A0((Object_1431977A0*)(&pArg1->p08));
    sub_0000000142DE06E0(pArg1);
}
