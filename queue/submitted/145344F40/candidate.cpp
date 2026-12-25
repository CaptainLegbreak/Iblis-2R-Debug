// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344BA0_1;
struct Object_145344D40;
struct Object_145344D40_1;
struct Object_145344F40;
struct Object_145344F40_1;
struct Object_145344F40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
};
struct Object_145344F40_1
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145344710(void*, void*);   // 0x0000000145344710
void* sub_0000000145344BA0(Object_145344BA0_1*, void*, int);   // 0x0000000145344BA0
void sub_0000000145344D40(Object_145344D40*, Object_145344D40_1*);   // 0x0000000145344D40

// 0x0000000145344F40
void* sub_0000000145344F40(Object_145344F40* pArg1, void* pArg2)
{
    Object_145344F40_1* pLocal1 = (Object_145344F40_1*)sub_0000000145344BA0((Object_145344BA0_1*)pArg1, pArg2, ((int (*)(void*))pArg1->p08)(pArg2));
    pLocal1 || (_wassert(L"e != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 449), 0);
    void* pLocal2 = 0;
    *(int*)((char*)&pLocal2 + 0) = 0;
    if (pLocal1->n00 >= 0)
    {
        pLocal2 = sub_0000000145344710(pArg1, pLocal1);
        if (pArg1->n30 < pArg1->n3C)
        {
            int nLocal3 = 0;
            sub_0000000145344D40((Object_145344D40*)pArg1, (Object_145344D40_1*)(&nLocal3));
        }
    }
    return pLocal2;
}
