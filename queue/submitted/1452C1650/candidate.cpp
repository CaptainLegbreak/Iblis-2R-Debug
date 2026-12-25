// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C1650;
struct Object_1452C1650
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
};

extern char g_00000001493C1718[];   // 0x00000001493C1718
void* sub_00000001452BF8F0(void*);   // 0x00000001452BF8F0
void* sub_00000001452BF970(void*);   // 0x00000001452BF970
void* sub_00000001452C1250(void*);   // 0x00000001452C1250

// 0x00000001452C1650
void* sub_00000001452C1650(Object_1452C1650* pArg1)
{
    sub_00000001452C1250(pArg1);
    pArg1->p00 = g_00000001493C1718;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    sub_00000001452BF8F0(&pArg1->n18);
    sub_00000001452BF970(&pArg1->n50);
    return pArg1;
}
