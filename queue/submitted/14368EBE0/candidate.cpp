// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_14368EBE0;
struct Object_14368EBE0_1;
struct Object_14368EBE0_2;
struct Object_14368EBE0_3;
struct Object_14368EBE0_4;
struct Object_14368EBE0_5;
struct Object_14368EBE0
{
    void* p00;                          // 0x00
};
struct Object_14368EBE0_1
{
    int n00;                            // 0x00
};
struct Object_14368EBE0_2
{
    char n00;                           // 0x00
};
struct Object_14368EBE0_3
{
    char n00;                           // 0x00
};
struct Object_14368EBE0_4
{
    char n00;                           // 0x00
};
struct Object_14368EBE0_5
{
    char n00;                           // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADD628[];   // 0x0000000149ADD628
extern char g_0000000149ADD668[];   // 0x0000000149ADD668
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
extern "C" char* strchr(const char*, int);
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760

// 0x000000014368EBE0
int sub_000000014368EBE0(void* pArg1, Object_14368EBE0_2* pArg2, Object_14368EBE0* pArg3, Object_14368EBE0_1* pArg4)
{
    int nLocal1 = -1;
    pArg3->p00 = 0;
    pArg4->n00 = -1;
    if (!pArg2 || !pArg2->n00)
    {
        return 0;
    }
    void* pLocal2 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg2);
    if (!pLocal2)
    {
        return 27;
    }
    Object_14368EBE0_3* pLocal3 = (Object_14368EBE0_3*)pLocal2;
    void* pLocal4 = pLocal3;
    if (pLocal3->n00 == 91)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADD628);
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        return 4;
    }
    unsigned long long nLocal5 = (unsigned long long)strchr((const char*)pLocal4, 58);
    if (nLocal5)
    {
        Object_14368EBE0_5* pLocal6 = 0;
        ((Object_14368EBE0_4*)nLocal5)->n00 = 0;
        ++nLocal5;
        if (((Object_14368EBE0_4*)nLocal5)->n00)
        {
            int nLocal7 = sub_0000000143AAF760((void*)nLocal5, &pLocal6, 10);
            if ((pLocal6 && pLocal6->n00) || nLocal7 < 0 || nLocal7 > 0xFFFF)
            {
                sub_0000000143694A40(pArg1, g_0000000149ADD668, (void*)nLocal5);
                pLocal3 = 0;
                nLocal1 = -1;
            }
            else
            {
                nLocal1 = nLocal7;
            }
        }
    }
    if (pLocal3)
    {
        pArg3->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal3);
        if (!pArg3->p00)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
            return 27;
        }
    }
    pArg4->n00 = nLocal1;
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    return 0;
}
