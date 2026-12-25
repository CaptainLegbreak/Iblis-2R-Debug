// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143668ED0;
struct Object_143668ED0_1;
struct Object_143668ED0_2;
struct Object_143668ED0_3;
struct Object_143668ED0
{
    void* p00;                          // 0x00
};
struct Object_143668ED0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    int n10;                            // 0x10
};
struct Object_143668ED0_2
{
    long long _unk0x00[3];
};
struct Object_143668ED0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143668ED0
int sub_0000000143668ED0(Object_143668ED0* pArg1, Object_143668ED0_1* pArg2)
{
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p00);
        pArg1->p00 = 0;
    } while (false);
    if (pArg2)
    {
        if (pArg2->n08 > 0x7A1200)
        {
            return 43;
        }
        Object_143668ED0_3* pLocal1 = (Object_143668ED0_3*)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)((pArg2->n10 & 1 ? pArg2->n08 : 0) + 24));
        if (!pLocal1)
        {
            return 27;
        }
        *(Object_143668ED0_2*)pLocal1 = *(Object_143668ED0_2*)pArg2;
        if (pArg2->n10 & 1)
        {
            pLocal1->p00 = &pLocal1->n18;
            memcpy(pLocal1->p00, pArg2->p00, pArg2->n08);
        }
        pArg1->p00 = pLocal1;
        return 0;
    }
    return 0;
}
