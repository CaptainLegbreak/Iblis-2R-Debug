// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CB1D60;
struct Object_144CB1D60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

extern char g_000000014914FE08[];   // 0x000000014914FE08
void* sub_0000000144CA32D0(void*);   // 0x0000000144CA32D0
// iblis: differs its result is used here
void* sub_0000000144CB2480(void*, void*);   // 0x0000000144CB2480

// 0x0000000144CB1D60
void* sub_0000000144CB1D60(Object_144CB1D60* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_0000000144CA32D0(pArg1);
    pArg1->p00 = g_000000014914FE08;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144CB2480(pLocal1, pArg4);
    return pArg1;
}
