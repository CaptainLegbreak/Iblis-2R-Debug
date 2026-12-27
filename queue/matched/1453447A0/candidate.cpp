// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453447A0;
struct Object_1453447A0
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    float f44;                          // 0x44
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern float g_00000001493FADA0[];   // 0x00000001493FADA0

// 0x00000001453447A0
void sub_00000001453447A0(Object_1453447A0* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hash != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 193), 0);
    nArg2 >= 0 || (_wassert(L"((int32_t)policy) >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 194), 0);
    nArg2 < 3 || (_wassert(L"((int32_t)policy) < 3", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 195), 0);
    pArg1->f44 = g_00000001493FADA0[nArg2 * 2];
    pArg1->f40 = g_00000001493FADA0[nArg2 * 2 + 1];
}
