// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14361F9B0;
struct Object_14361F9B0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};


// 0x000000014361F9B0
void* sub_000000014361F9B0(Object_14361F9B0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n0C = 0;
    pArg1->p10 = pArg4;
    return pArg1;
}
