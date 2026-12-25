// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE03E0;
struct Object_142DE03E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x338];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x16F];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0xD7];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x267];
    unsigned char n7F8;                     // 0x7F8
    char _unk0x7F9[0x22F];
    unsigned char nA28;                     // 0xA28
};

extern char g_0000000147A86B88[];   // 0x0000000147A86B88
extern char g_0000000147A86C08[];   // 0x0000000147A86C08
void sub_0000000142677B70(void*);   // 0x0000000142677B70
void sub_0000000142DE0700(void*);   // 0x0000000142DE0700
void sub_0000000142DE36A0(void*);   // 0x0000000142DE36A0
void sub_0000000142DE3870(void*);   // 0x0000000142DE3870
void sub_0000000144651140(void*);   // 0x0000000144651140
void sub_0000000144670870(void*);   // 0x0000000144670870

// 0x0000000142DE03E0
void sub_0000000142DE03E0(Object_142DE03E0* pArg1)
{
    pArg1->p00 = g_0000000147A86B88;
    pArg1->p08 = g_0000000147A86C08;
    sub_0000000142677B70(&pArg1->nA28);
    sub_0000000142DE3870(&pArg1->n7F8);
    sub_0000000142DE36A0(&pArg1->n590);
    sub_0000000144670870(&pArg1->n4B8);
    sub_0000000144651140(&pArg1->n348);
    sub_0000000142DE0700(pArg1);
}
