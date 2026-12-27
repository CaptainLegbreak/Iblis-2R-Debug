// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A44C0;
struct Object_1434A44C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};


// 0x00000001434A44C0
void* sub_00000001434A44C0(Object_1434A44C0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = nArg4;
    return pArg1;
}
