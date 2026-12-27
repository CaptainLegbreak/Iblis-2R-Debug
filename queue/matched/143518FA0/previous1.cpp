// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143518FA0;
struct Object_143518FA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern char g_000000014820D7E0[];   // 0x000000014820D7E0

// 0x0000000143518FA0
void* sub_0000000143518FA0(Object_143518FA0* pArg1, void* pArg2)
{
    pArg1->p00 = g_000000014820D7E0;
    pArg1->p08 = pArg2;
    pArg1->n10 = 1;
    return pArg1;
}
