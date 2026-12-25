// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C5740;
struct Object_1429C5740
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
};

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_00000001429C2FF0(void*);   // 0x00000001429C2FF0

// 0x00000001429C5740
float sub_00000001429C5740(Object_1429C5740* pArg1)
{
    int nLocal1 = pArg1->n0C;
    int nLocal2 = pArg1->n0A;
    int nLocal3 = pArg1->n08;
    int nLocal4 = pArg1->n06;
    int nLocal5 = pArg1->n04;
    void* pLocal6 = sub_00000001429C2FF0(pArg1);
    int nLocal7 = pArg1->n00;
    return sub_000000014294E2D0((void*)"0x%08X \"%s\" Pos (%d,%d) Size (%d,%d) Collapsed=%d", nLocal7, pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
}
