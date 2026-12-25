// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140548660;
struct Object_140548660
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void sub_000000014054ACD0(void*, int);   // 0x000000014054ACD0

// 0x0000000140548660
void* sub_0000000140548660(Object_140548660* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    sub_000000014054ACD0(pArg1, nArg3);
    return pArg1;
}
