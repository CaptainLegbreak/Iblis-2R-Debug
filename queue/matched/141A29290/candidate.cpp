// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A29290;
struct Object_141A29290_1;
struct Object_141A29290_2;
struct Object_141A29290_3;
struct Object_141A29290
{
    Object_141A29290_2* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x40];
    long long n60;                      // 0x60
};
struct Object_141A29290_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141A29290_2
{
    Object_141A29290_1* p00;            // 0x00
};
struct Object_141A29290_3
{
    void* _unk0x00[2];
};


// 0x0000000141A29290
bool sub_0000000141A29290(Object_141A29290* pArg1)
{
    if (pArg1->n18 < 0)
    {
        void* pLocal1 = pArg1->p00;
        void* pLocal2 = pArg1->p00->p00->p08;
        Object_141A29290_3 tLocal5;
        long long nLocal4;
        int nLocal3 = ((int (*)(void*, void*, void*))pLocal2)(pLocal1, &nLocal4, &tLocal5);
        if (nLocal3 < 0)
        {
            return true;
        }
        if (nLocal4 < 0)
        {
            return false;
        }
        return pArg1->n60 >= nLocal4;
    }
    void* pLocal6 = (char*)pArg1->p10 + pArg1->n18;
    return pArg1->n60 >= (long long)pLocal6;
}
