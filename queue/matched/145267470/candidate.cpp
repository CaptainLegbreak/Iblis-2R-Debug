// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145267470;
struct Object_145267470
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
};

extern char g_00000001493B2AF0[];   // 0x00000001493B2AF0
extern char g_00000001493B2B38[];   // 0x00000001493B2B38
void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000143E14C80(void*);   // 0x0000000143E14C80
void* sub_0000000145269300(void*);   // 0x0000000145269300
void sub_000000014556DE20(void*, void*);   // 0x000000014556DE20

// 0x0000000145267470
void* sub_0000000145267470(Object_145267470* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143E14C80(pArg1);
    void* pLocal1 = &pArg1->p08;
    sub_000000014556DE20(pLocal1, pArg2);
    pArg1->p00 = g_00000001493B2AF0;
    pArg1->p08 = g_00000001493B2B38;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    sub_0000000145269300(&pArg1->n30);
    Map_1413144C0(&pArg1->n68);
    InlineString16(&pArg1->n88);
    return pArg1;
}
