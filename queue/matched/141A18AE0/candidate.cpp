// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A18AE0;
struct Object_141A18AE0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern char g_000000014602AA00[];   // 0x000000014602AA00

// 0x0000000141A18AE0
void* sub_0000000141A18AE0(Object_141A18AE0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = g_000000014602AA00;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    return pArg1;
}
