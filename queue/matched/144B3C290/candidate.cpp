// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C290;
struct Object_144B3C290
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
};

extern char g_00000001490C98D8[];   // 0x00000001490C98D8
void* sub_0000000144B3D870(void*);   // 0x0000000144B3D870

// 0x0000000144B3C290
void* sub_0000000144B3C290(Object_144B3C290* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p00 = g_00000001490C98D8;
    pArg1->p08 = pArg2;
    pArg1->p10 = (void*)-1;
    pArg1->n18 = nArg3;
    pArg1->n1C = nArg4;
    pArg1->n20 = 0;
    pArg1->n24 = 3;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    sub_0000000144B3D870(&pArg1->n30);
    return pArg1;
}
