// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0560;
struct Object_142DE0560
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x4E0];
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0x16F];
    unsigned char n660;                     // 0x660
    char _unk0x661[0xD7];
    unsigned char n738;                     // 0x738
    char _unk0x739[0x267];
    unsigned char n9A0;                     // 0x9A0
    char _unk0x9A1[0x22F];
    unsigned char nBD0;                     // 0xBD0
};

extern char g_0000000147A86F30[];   // 0x0000000147A86F30
extern char g_0000000147A86FB0[];   // 0x0000000147A86FB0
void sub_0000000142677B70(void*);   // 0x0000000142677B70
void sub_0000000142DE08E0(void*);   // 0x0000000142DE08E0
void sub_0000000142DE36A0(void*);   // 0x0000000142DE36A0
void sub_0000000142DE3870(void*);   // 0x0000000142DE3870
void sub_0000000144651140(void*);   // 0x0000000144651140
void sub_0000000144670870(void*);   // 0x0000000144670870

// 0x0000000142DE0560
void sub_0000000142DE0560(Object_142DE0560* pArg1)
{
    pArg1->p00 = g_0000000147A86F30;
    pArg1->p08 = g_0000000147A86FB0;
    sub_0000000142677B70(&pArg1->nBD0);
    sub_0000000142DE3870(&pArg1->n9A0);
    sub_0000000142DE36A0(&pArg1->n738);
    sub_0000000144670870(&pArg1->n660);
    sub_0000000144651140(&pArg1->n4F0);
    sub_0000000142DE08E0(pArg1);
}
