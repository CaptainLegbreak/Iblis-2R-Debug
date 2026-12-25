// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B41A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char g_0000000146010578[];   // 0x0000000146010578

// 0x00000001419B41A0
void* sub_00000001419B41A0(Object_1419B41A0* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = g_0000000146010578;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
