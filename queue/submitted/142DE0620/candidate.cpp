// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE0620;
struct Object_142DE0620
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x608];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x16F];
    unsigned char n788;                     // 0x788
    char _unk0x789[0xD7];
    unsigned char n860;                     // 0x860
    char _unk0x861[0x267];
    unsigned char nAC8;                     // 0xAC8
    char _unk0xAC9[0x22F];
    unsigned char nCF8;                     // 0xCF8
};

extern char g_0000000147A86CC0[];   // 0x0000000147A86CC0
extern char g_0000000147A86D40[];   // 0x0000000147A86D40
void sub_0000000142677B70(void*);   // 0x0000000142677B70
void sub_0000000142DE09D0(void*);   // 0x0000000142DE09D0
void sub_0000000142DE36A0(void*);   // 0x0000000142DE36A0
void sub_0000000142DE3870(void*);   // 0x0000000142DE3870
void sub_0000000144651140(void*);   // 0x0000000144651140
void sub_0000000144670870(void*);   // 0x0000000144670870

// 0x0000000142DE0620
void sub_0000000142DE0620(Object_142DE0620* pArg1)
{
    pArg1->p00 = g_0000000147A86CC0;
    pArg1->p08 = g_0000000147A86D40;
    sub_0000000142677B70(&pArg1->nCF8);
    sub_0000000142DE3870(&pArg1->nAC8);
    sub_0000000142DE36A0(&pArg1->n860);
    sub_0000000144670870(&pArg1->n788);
    sub_0000000144651140(&pArg1->n618);
    sub_0000000142DE09D0(pArg1);
}
