// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE610;
struct Object_1433DE610
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};

extern char g_00000001481B07B8[];   // 0x00000001481B07B8
void* sub_0000000140C5D520(void*);   // 0x0000000140C5D520

// 0x00000001433DE610
void* sub_00000001433DE610(Object_1433DE610* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C5D520(pArg1);
    pArg1->p00 = g_00000001481B07B8;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3 < 0 ? 0 : nArg3;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}
