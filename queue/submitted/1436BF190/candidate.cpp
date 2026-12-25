// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BF190;
struct Object_1436BF190_1;
struct Object_1436BF190_2;
struct Object_1436BF190_2
{
    long long _unk0x00[1];
};
struct Object_1436BF190
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    Object_1436BF190_2 a28[1];
};
struct Object_1436BF190_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
void* sub_00000001436BEF80(void*, unsigned int);   // 0x00000001436BEF80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436BF190
void* sub_00000001436BF190(int nArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    do
    {
    } while (false);
    Object_1436BF190* pLocal1 = (Object_1436BF190*)((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(56);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg3);
    if (!pLocal2)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
        return 0;
    }
    void* pLocal3;
    void* pLocal4;
    switch (nArg1)
    {
    case 2:
    {
        pLocal3 = (void*)4;
        pLocal4 = &pLocal1->n20;
        memcpy(pLocal4, pArg2, 4);
        break;
    }
    default:
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
        return 0;
    }
    Object_1436BF190_1* pLocal5 = (Object_1436BF190_1*)pLocal1;
    pLocal5->p00 = pLocal2;
    pLocal5->p08 = 0;
    pLocal5->n10 = *(unsigned short*)&nArg1;
    pLocal5->n12 = *(unsigned short*)((char*)&pLocal3 + 0);
    pLocal5->p18 = &pLocal1->a28[0];
    ((long long*)pLocal5->p18)[0] = (long long)pLocal4;
    ((long long*)pLocal5->p18)[1] = 0;
    void* pLocal6 = sub_00000001436BEF80(pLocal5, nArg4);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
    return pLocal6;
}
