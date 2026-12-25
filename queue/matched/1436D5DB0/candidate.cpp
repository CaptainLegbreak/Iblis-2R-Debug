// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D5DB0;
struct Object_1436D5DB0_1;
struct Object_1436D5DB0_2;
struct Object_1436D5DB0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1436D5DB0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436D5DB0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_000000014B07C1D8[];   // 0x000000014B07C1D8
extern char g_000000014B07C1D9[];   // 0x000000014B07C1D9
int sub_0000000143699B60(void*);   // 0x0000000143699B60
void* sub_00000001436C6BA0(void*, int);   // 0x00000001436C6BA0
void sub_00000001436D61C0(void*, void*, void*);   // 0x00000001436D61C0
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436D5DB0
int sub_00000001436D5DB0(void* pArg1, void* pArg2, Object_1436D5DB0* pArg3)
{
    unsigned long long nLocal1 = 0;
    void* pLocal2 = g_000000014B07C1D8;
    memset(pArg3, 0, 48);
    void* pLocal3 = pArg1;
    if (!pLocal3)
    {
        return 27;
    }
    unsigned long long nLocal4 = (unsigned long long)sub_00000001436C6BA0(pLocal3, 92);
    if (!nLocal4)
    {
        nLocal4 = (unsigned long long)sub_00000001436C6BA0(pLocal3, 47);
    }
    if (nLocal4)
    {
        pLocal2 = pLocal3;
        nLocal1 = nLocal4 - (long long)pLocal3;
        ++nLocal4;
    }
    else
    {
        nLocal4 = (unsigned long long)pLocal3;
        pLocal2 = g_000000014B07C1D9;
        nLocal1 = 0;
    }
    void* pLocal5 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))((void*)nLocal4);
    if (!pLocal5)
    {
        do
        {
            pLocal3 = 0;
        } while (false);
        return 27;
    }
    pArg3->p00 = pLocal5;
    pArg3->n08 = sub_0000000143699B60((void*)strlen((const char*)pLocal5));
    pLocal5 = 0;
    void* pLocal6 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal1 + 1));
    if (!pLocal6)
    {
        do
        {
            pLocal3 = 0;
        } while (false);
        return 27;
    }
    sub_00000001436D61C0(pLocal6, pLocal2, (void*)nLocal1);
    ((Object_1436D5DB0_2*)((char*)pLocal6 + nLocal1))->n00 = 0;
    pArg3->p10 = pLocal6;
    pArg3->n18 = sub_0000000143699B60((void*)nLocal1);
    pLocal6 = 0;
    do
    {
        pLocal3 = 0;
    } while (false);
    void* pLocal7 = pArg2;
    if (!pLocal7)
    {
        return 27;
    }
    void* pLocal8 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal7);
    if (!pLocal8)
    {
        do
        {
            pLocal7 = 0;
        } while (false);
        return 27;
    }
    pArg3->p20 = pLocal8;
    pArg3->n28 = sub_0000000143699B60((void*)strlen((const char*)pLocal8));
    pLocal8 = 0;
    do
    {
        pLocal7 = 0;
    } while (false);
    pArg3->n2C = 1;
    return 0;
}
