// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438477B0;
struct Object_1438477B0
{
    void* p00;                          // 0x00
    double f08;                         // 0x08
};

extern char g_00000001482CDA10[];   // 0x00000001482CDA10
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001438477B0
void* sub_00000001438477B0(Object_1438477B0* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDA10;
    pArg1->f08 = 0.0f;
    return pArg1;
}
