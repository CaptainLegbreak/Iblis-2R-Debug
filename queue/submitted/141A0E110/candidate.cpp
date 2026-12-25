// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0E110;
struct Object_141A0E110_1;
struct Object_141A0E110_1
{
    char _unk0x00[0x40];
};
struct Object_141A0E110
{
    void* p00;                              // 0x00
    Object_141A0E110_1 t08;                 // 0x08
    long long n48;                          // 0x48
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
};

extern char g_000000014601B718[];   // 0x000000014601B718
extern long long g_000000014AF7A3D8;   // 0x000000014AF7A3D8

// 0x0000000141A0E110
void* sub_0000000141A0E110(Object_141A0E110* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = g_000000014601B718;
    Object_141A0E110_1 tLocal1 = {};
    pArg1->t08 = tLocal1;
    pArg1->n50 = (unsigned char)nArg3;
    pArg1->n51 = (unsigned char)nArg2;
    pArg1->n52 = 0;
    if (g_000000014AF7A3D8 == -1)
        g_000000014AF7A3D8 = 0;
    long long nLocal2 = g_000000014AF7A3D8;
    ++g_000000014AF7A3D8;
    pArg1->n48 = nLocal2;
    return pArg1;
}
