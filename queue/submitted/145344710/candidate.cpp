// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344600;
struct Object_145344600_1;
struct Object_145344710;
struct Object_145344710_1;
struct Object_145344710
{
    int n00;                            // 0x00
};
struct Object_145344710_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145344600(Object_145344600_1*, Object_145344600*, int, void*, void*, char);   // 0x0000000145344600

// 0x0000000145344710
void* sub_0000000145344710(Object_145344710_1* pArg1, Object_145344710* pArg2)
{
    pArg2->n00 >= 0 || (_wassert(L"!((e->hashcode) < 0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 185), 0);
    --pArg1->n30;
    void* pLocal1 = 0;
    *(int*)((char*)&pLocal1 + 0) = 0;
    return sub_0000000145344600((Object_145344600_1*)pArg1, (Object_145344600*)pArg2, (int)0x80000000, pLocal1, pLocal1, 0);
}
