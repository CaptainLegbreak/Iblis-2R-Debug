// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE2040;
struct Object_142DE2040
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x340];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x127];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x29F];
    unsigned char n718;                     // 0x718
};

extern char g_0000000147A87068[];   // 0x0000000147A87068
extern char g_0000000147A870E8[];   // 0x0000000147A870E8
void sub_0000000142677B70(void*);   // 0x0000000142677B70
void sub_0000000142DE1060(void*);   // 0x0000000142DE1060
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142DE3C40(void*);   // 0x0000000142DE3C40
void sub_0000000144684840(void*);   // 0x0000000144684840

// 0x0000000142DE2040
void sub_0000000142DE2040(Object_142DE2040* pArg1)
{
    pArg1->p00 = g_0000000147A87068;
    pArg1->p08 = g_0000000147A870E8;
    sub_0000000142677B70(&pArg1->n718);
    sub_0000000142DE3C40(&pArg1->n478);
    sub_0000000144684840(&pArg1->n350);
    sub_0000000142DE1060(pArg1);
}
