// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352CA50;
struct Object_143520530;
struct Object_143520530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50

// 0x0000000143520530
void sub_0000000143520530(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143520530* pLocal1 = (Object_143520530*)pArg1;
    E8 nLocal2 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg2, pArg3, 0);
    int nLocal3;
    if (nLocal2 == E8())
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 2;
    }
    if (pLocal1 && pLocal1->p00)
    {
        ((void (*)(int, void*))pLocal1->p00)(nLocal3, pLocal1->p08);
    }
}
