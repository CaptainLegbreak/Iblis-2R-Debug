// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DA940;
struct Object_1452DA940
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

extern char g_00000001493C4FC8[];   // 0x00000001493C4FC8
void* sub_00000001452D9780(void*);   // 0x00000001452D9780
void* sub_00000001452DA8C0(void*);   // 0x00000001452DA8C0

// 0x00000001452DA940
void* sub_00000001452DA940(Object_1452DA940* pArg1)
{
    sub_00000001452DA8C0(pArg1);
    pArg1->p00 = g_00000001493C4FC8;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    sub_00000001452D9780(&pArg1->n10);
    return pArg1;
}
