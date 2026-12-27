// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344860;
struct Object_145344860_1;
struct Object_145344860_2;
struct Object_145344860_3;
struct Object_145344860
{
    int n00;                            // 0x00
};
struct Object_145344860_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
};
struct Object_145344860_2
{
    long long _unk0x00[3];
};
struct Object_145344860_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

extern int g_00000001493FAD30[];   // 0x00000001493FAD30

// 0x0000000145344860
void sub_0000000145344860(Object_145344860_1* pArg1, int nArg2, Object_145344860* pArg3)
{
    if (pArg3->n00 > 0)
    {
        return;
    }
    nArg2 >= 0 && nArg2 < 28 || (_wassert(L"primeIndex >= 0 && primeIndex < (int32_t)(sizeof(PRIMES)/sizeof((PRIMES)[0]))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 219), 0);
    pArg1->n48 = *(unsigned char*)&nArg2;
    pArg1->n34 = g_00000001493FAD30[nArg2];
    void* pLocal1 = sub_000000014533DA20((void*)((long long)pArg1->n34 * 24));
    pArg1->p00 = pLocal1;
    Object_145344860_3* pLocal2 = (Object_145344860_3*)pLocal1;
    if (!pArg1->p00)
    {
        pArg3->n00 = 7;
        return;
    }
    void* pLocal3 = 0;
    *(int*)((char*)&pLocal3 + 0) = 0;
    void* pLocal4 = &((Object_145344860_2*)pLocal2)[pArg1->n34];
    while (pLocal2 < pLocal4)
    {
        pLocal2->p10 = pLocal3;
        pLocal2->p08 = pLocal3;
        pLocal2->n00 = -0x7FFFFFFF;
        pLocal2 = (Object_145344860_3*)(&pLocal2->n18);
    }
    pArg1->n30 = 0;
    pArg1->n3C = (int)((float)pArg1->n34 * pArg1->f44);
    pArg1->n38 = (int)((float)pArg1->n34 * pArg1->f40);
}
