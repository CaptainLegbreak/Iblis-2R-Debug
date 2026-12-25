// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDA2A0;
struct Object_142DDA2A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000142DDA2A0
void* sub_0000000142DDA2A0(Object_142DDA2A0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    pArg1->p00 = pLocal1;
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    return pArg1;
}
