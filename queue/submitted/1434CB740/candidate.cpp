// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CB740;
struct Object_1434CB740_1;
struct Object_1434CB740
{
    Object_1434CB740_1* p00;            // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1434CB740_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};


// 0x00000001434CB740
void sub_00000001434CB740(Object_1434CB740* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (pArg1->n0C < 0 && (pArg1->n0C < nArg3 || nArg2 < pArg1->n0C))
    {
        void* pLocal1 = pArg1->p00->p20;
        ((void (*)(void*, void*))pLocal1)(pArg1, pArg4);
    }
}
