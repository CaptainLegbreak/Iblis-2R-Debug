// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D79B0;
struct Object_1439D79B0_1;
struct Object_1439D79B0_2;
struct Object_1439D79B0
{
    void* p00;                          // 0x00
};
struct Object_1439D79B0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1439D79B0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D79B0
void* sub_00000001439D79B0(Object_1439D79B0* pArg1)
{
    Object_1439D79B0_1* pLocal1 = (Object_1439D79B0_1*)pArg1->p00;
    Object_1439D79B0_2* pLocal2 = 0;
    if (pLocal1->n08 > 1)
    {
        pLocal2 = (Object_1439D79B0_2*)pLocal1->p10;
        pLocal2 || (_wassert(L"next_span", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 829), 0);
        pLocal2->n08 = pLocal1->n08 - 1;
    }
    pArg1->p00 = pLocal2;
    return pLocal1;
}
