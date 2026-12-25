// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344600;
struct Object_145344600_1;
struct Object_145344BA0_1;
struct Object_145344D40;
struct Object_145344D40_1;
struct Object_145344F40;
struct Object_145345000;
struct Object_145345000_1;
struct Object_145345000_2;
struct Object_145345000
{
    int n00;                            // 0x00
};
struct Object_145345000_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
};
struct Object_145345000_2
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145344600(Object_145344600_1*, Object_145344600*, int, void*, void*, char);   // 0x0000000145344600
void* sub_0000000145344BA0(Object_145344BA0_1*, void*, int);   // 0x0000000145344BA0
void sub_0000000145344D40(Object_145344D40*, Object_145344D40_1*);   // 0x0000000145344D40
void* sub_0000000145344F40(Object_145344F40*, void*);   // 0x0000000145344F40

// 0x0000000145345000
void* sub_0000000145345000(Object_145345000_1* pArg1, void* pArg2, void* pArg3, char nArg4, Object_145345000* pArg5)
{
    if (pArg5->n00 > 0)
    {
    }
    else
    {
        pArg1 || (_wassert(L"hash != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 481), 0);
        if (nArg4 & 2 && !pArg3)
        {
            return sub_0000000145344F40((Object_145344F40*)pArg1, pArg2);
        }
        if (pArg1->n30 > pArg1->n38 && (sub_0000000145344D40((Object_145344D40*)pArg1, (Object_145344D40_1*)pArg5), pArg5->n00 > 0))
        {
        }
        else
        {
            int nLocal1 = ((int (*)(void*))pArg1->p08)(pArg2);
            Object_145345000_2* pLocal2 = (Object_145345000_2*)sub_0000000145344BA0((Object_145344BA0_1*)pArg1, pArg2, nLocal1);
            pLocal2 || (_wassert(L"e != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 498), 0);
            if (pLocal2->n00 < 0 && (++pArg1->n30, pArg1->n30 == pArg1->n34))
            {
                --pArg1->n30;
                pArg5->n00 = 7;
            }
            else
            {
                return sub_0000000145344600((Object_145344600_1*)pArg1, (Object_145344600*)pLocal2, nLocal1 & 0x7FFFFFFF, pArg2, pArg3, nArg4);
            }
        }
    }
    if (pArg1->p20 && pArg2)
    {
        ((void (*)(void*))pArg1->p20)(pArg2);
    }
    if (pArg1->p28 && pArg3)
    {
        ((void (*)(void*))pArg1->p28)(pArg3);
    }
    void* pLocal3 = 0;
    *(int*)((char*)&pLocal3 + 0) = 0;
    return pLocal3;
}
