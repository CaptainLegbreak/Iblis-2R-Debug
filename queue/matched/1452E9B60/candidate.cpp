// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E9B60;
struct Object_1452E9B60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_00000001493C6830[];   // 0x00000001493C6830
void* sub_00000001452EB460(void*);   // 0x00000001452EB460
void* sub_00000001452EB6E0(void*);   // 0x00000001452EB6E0

// 0x00000001452E9B60
void* sub_00000001452E9B60(Object_1452E9B60* pArg1, void* pArg2)
{
    sub_00000001452EB6E0(pArg1);
    pArg1->p00 = g_00000001493C6830;
    pArg1->p08 = pArg2;
    pArg1->p10 = nullptr;
    sub_00000001452EB460(&pArg1->n18);
    return pArg1;
}
