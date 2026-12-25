// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BFDB60;
struct Object_142BFDB60_1;
struct Object_142BFDB60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142BFDB60_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142CB3390(void*, void*, void*, void*);   // 0x0000000142CB3390

// 0x0000000142BFDB60
void* sub_0000000142BFDB60(Object_142BFDB60* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = pArg3;
    for (; pArg1 != pArg2; pArg1 = (Object_142BFDB60*)(&pArg1->n08))
    {
        void* pLocal2;
        pLocal1 = ((Object_142BFDB60_1*)sub_0000000142CB3390(&nArg4, &pLocal2, pLocal1, pArg1->p00))->p00;
    }
    return pLocal1;
}
