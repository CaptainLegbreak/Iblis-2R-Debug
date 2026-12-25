// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E7AA0;
struct Object_1436E7AA0_1;
struct Object_1436E7AA0_2;
struct Object_1436E7AA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
};
struct Object_1436E7AA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1436E7AA0_2
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000148249309;   // 0x0000000148249309
extern unsigned char g_000000014824930A;   // 0x000000014824930A
extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here

// 0x00000001436E7AA0
void* sub_00000001436E7AA0(Object_1436E7AA0* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    unsigned long long nLocal2 = (unsigned long long)((unsigned long long)(pArg1->n18 << 1) + (unsigned long long)pArg1->n20 + 24);
    Object_1436E7AA0_1* pLocal1 = (Object_1436E7AA0_1*)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)nLocal2);
    if (!pLocal1)
    {
        return pLocal1;
    }
    pLocal1->p00 = pArg1;
    pLocal1->p08 = &pLocal1->n18;
    pLocal1->p10 = (char*)pLocal1->p08 + pArg1->n18;
    if (nArg3 > pArg1->n1C)
    {
        ((void (*)(void*))pArg1->p00)(pLocal1->p08);
        ((void (*)(void*, void*, int))pArg1->p08)(pLocal1->p08, (void*)nArg2, nArg3);
        void* pLocal3 = (char*)pLocal1->p10 + pArg1->n18;
        ((void (*)(void*, void*))pArg1->p10)(pLocal3, pLocal1->p08);
        nArg2 = (unsigned long long)pLocal3;
        nArg3 = pArg1->n20;
    }
    ((void (*)(void*))pArg1->p00)(pLocal1->p08);
    ((void (*)(void*))pArg1->p00)(pLocal1->p10);
    nLocal2 = 0;
    for (; nLocal2 < (unsigned long long)nArg3; ++nLocal2)
    {
        unsigned char nLocal4 = (unsigned char)(((Object_1436E7AA0_2*)nArg2)->n00 ^ g_0000000148249309);
        ((void (*)(void*, void*, int))pArg1->p08)(pLocal1->p08, &nLocal4, 1);
        nLocal4 = (unsigned char)(((Object_1436E7AA0_2*)nArg2)->n00 ^ g_000000014824930A);
        ++nArg2;
        ((void (*)(void*, void*, int))pArg1->p08)(pLocal1->p10, &nLocal4, 1);
    }
    for (; nLocal2 < (unsigned long long)pArg1->n1C; ++nLocal2)
    {
        ((void (*)(void*, void*, int))pArg1->p08)(pLocal1->p08, (void*)"6\\", 1);
        ((void (*)(void*, void*, int))pArg1->p08)(pLocal1->p10, (void*)"\\", 1);
    }
    return pLocal1;
}
