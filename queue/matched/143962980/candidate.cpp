// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143962980;
struct Object_143962980
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
};

extern char g_000000014839FEE0[];   // 0x000000014839FEE0
void sub_00000001439286D0(void*, void*);   // 0x00000001439286D0

// 0x0000000143962980
void* sub_0000000143962980(Object_143962980* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, void* pArg7)
{
    sub_00000001439286D0(pArg1, pArg2);
    pArg1->p00 = g_000000014839FEE0;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->n20 = nArg5;
    pArg1->n24 = nArg6;
    pArg1->p28 = pArg7;
    return pArg1;
}
