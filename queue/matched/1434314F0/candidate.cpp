// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145349D10;
struct Object_145349D10_1;
struct Object_14534A080;
struct Object_1434314F0;
struct Object_1434314F0_1;
struct Object_1434314F0_2;
struct Object_1434314F0_3;
struct Object_1434314F0
{
    int n00;                            // 0x00
};
struct Object_1434314F0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1434314F0_2
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    unsigned char a0C[1];
};
struct Object_1434314F0_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

char sub_000000014342C150(int);   // 0x000000014342C150
int sub_0000000143435AE0(void*, void*, int, void*, void*);   // 0x0000000143435AE0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349D10(Object_145349D10*, Object_145349D10_1*, int, Object_145349D10_1*, int*);   // 0x0000000145349D10
int sub_000000014534A080(Object_14534A080*, int);   // 0x000000014534A080
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x00000001434314F0
int sub_00000001434314F0(Object_1434314F0_3* pArg1, Object_1434314F0_1* pArg2, int nArg3, void* pArg4, Object_1434314F0* pArg5)
{
    int nLocal1 = sub_0000000145349D10((Object_145349D10*)pArg1, (Object_145349D10_1*)pArg2, nArg3, (Object_145349D10_1*)pArg4, (int*)pArg5);
    if (!pArg5 || sub_000000014342C150(pArg5->n00))
    {
        return 0;
    }
    Object_1434314F0_2* pLocal3 = (Object_1434314F0_2*)(&pArg2->n04);
    if (pLocal3->a08[0] != 78 || pLocal3->a08[1] != 114 || pLocal3->a08[2] != 109 || pLocal3->a08[3] != 50 || (pLocal3->a0C[0] != 1 && pLocal3->a0C[0] != 2))
    {
        sub_000000014534A220(pArg1, (void*)"unorm2_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized as Normalizer2 data\n", (unsigned char)pLocal3->a08[0], (unsigned char)pLocal3->a08[1], (unsigned char)pLocal3->a08[2], (unsigned char)pLocal3->a08[3], pLocal3->a0C[0]);
        pArg5->n00 = 16;
        return 0;
    }
    void* pLocal4 = &((char*)pArg2)[nLocal1];
    void* pLocal5 = &((char*)pArg4)[nLocal1];
    void* pLocal6 = pLocal4;
    if (nArg3 >= 0)
    {
        nArg3 -= nLocal1;
        if (nArg3 < 56)
        {
            sub_000000014534A220(pArg1, (void*)"unorm2_swap(): too few bytes (%d after header) for Normalizer2 data\n", nArg3);
            pArg5->n00 = 8;
            return 0;
        }
    }
    int nLocal7 = 0;
    int aLocal8[14];
    for (; nLocal7 <= 13; ++nLocal7)
    {
        aLocal8[nLocal7] = sub_000000014534A080((Object_14534A080*)pArg1, ((int*)pLocal6)[nLocal7]);
    }
    int nLocal2 = aLocal8[7];
    if (nArg3 >= 0)
    {
        if (nArg3 < nLocal2)
        {
            sub_000000014534A220(pArg1, (void*)"unorm2_swap(): too few bytes (%d after header) for all of Normalizer2 data\n", nArg3);
            pArg5->n00 = 8;
            return 0;
        }
        if (pLocal4 != pLocal5)
        {
            sub_000000014533D970(pLocal4, (void*)1);
            memcpy(pLocal5, pLocal4, (long long)nLocal2);
        }
        int nLocal9 = 0;
        int nLocal10 = aLocal8[0];
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, pLocal4, nLocal10 - nLocal9, pLocal5, pArg5);
        nLocal9 = nLocal10;
        nLocal10 = aLocal8[1];
        sub_0000000143435AE0(pArg1, &((char*)pLocal4)[nLocal9], nLocal10 - nLocal9, &((char*)pLocal5)[nLocal9], pArg5);
        nLocal9 = nLocal10;
        nLocal10 = aLocal8[2];
        ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, &((char*)pLocal4)[nLocal9], nLocal10 - nLocal9, &((char*)pLocal5)[nLocal9], pArg5);
        nLocal9 = nLocal10;
        nLocal10 = aLocal8[3];
        nLocal9 = nLocal10;
        nLocal9 == nLocal2 || (_wassert(L"offset==size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\normalizer2impl.cpp", 0x838), 0);
    }
    return nLocal1 + nLocal2;
}
