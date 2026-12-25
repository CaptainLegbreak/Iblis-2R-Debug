// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B5860;
struct Object_1434B5860
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_0000000148201EF0[];   // 0x0000000148201EF0
void* sub_00000001434B5740(void*);   // 0x00000001434B5740

// 0x00000001434B5860
void* sub_00000001434B5860(Object_1434B5860* pArg1)
{
    sub_00000001434B5740(pArg1);
    pArg1->p00 = g_0000000148201EF0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}
