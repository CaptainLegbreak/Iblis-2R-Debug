// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344BA0_1;
struct Object_145344D40;
struct Object_145344D40_1;
struct Object_145344D40_2;
struct Object_145344D40_3;
struct Object_145344D40_4;
struct Object_145344D40
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    char n48;                           // 0x48
};
struct Object_145344D40_1
{
    int n00;                            // 0x00
};
struct Object_145344D40_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145344D40_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145344D40_4
{
    long long _unk0x00[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145344860(void*, int, void*);   // 0x0000000145344860
void* sub_0000000145344BA0(Object_145344BA0_1*, void*, int);   // 0x0000000145344BA0

// 0x0000000145344D40
void sub_0000000145344D40(Object_145344D40* pArg1, Object_145344D40_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = pArg1->n34;
    int nLocal3 = pArg1->n48;
    if (pArg1->n30 > pArg1->n38)
    {
        ++nLocal3;
        if (nLocal3 >= 28)
        {
            return;
        }
    }
    else
    {
        if (pArg1->n30 < pArg1->n3C)
        {
            --nLocal3;
            if (nLocal3 < 0)
            {
                return;
            }
        }
        else
        {
            return;
        }
    }
    sub_0000000145344860(pArg1, nLocal3, pArg2);
    if (pArg2->n00 > 0)
    {
        pArg1->p00 = pLocal1;
        pArg1->n34 = nLocal2;
        return;
    }
    int nLocal4 = nLocal2 - 1;
    for (; nLocal4 >= 0; --nLocal4)
    {
        if (((Object_145344D40_2*)pLocal1)[nLocal4].n00 >= 0)
        {
            Object_145344D40_3* pLocal5 = (Object_145344D40_3*)sub_0000000145344BA0((Object_145344BA0_1*)pArg1, ((Object_145344D40_2*)pLocal1)[nLocal4].p10, ((Object_145344D40_2*)pLocal1)[nLocal4].n00);
            pLocal5 || (_wassert(L"e != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 425), 0);
            pLocal5->n00 == -0x7FFFFFFF || (_wassert(L"e->hashcode == ((int32_t) ((int32_t) 0x80000000) + 1)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 426), 0);
            *(Object_145344D40_4*)&pLocal5->p10 = *(Object_145344D40_4*)&((Object_145344D40_2*)pLocal1)[nLocal4].p10;
            *(Object_145344D40_4*)&pLocal5->p08 = *(Object_145344D40_4*)&((Object_145344D40_2*)pLocal1)[nLocal4].p08;
            pLocal5->n00 = ((Object_145344D40_2*)pLocal1)[nLocal4].n00;
            ++pArg1->n30;
        }
    }
    sub_000000014533DB30(pLocal1);
}
