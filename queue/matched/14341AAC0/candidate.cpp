// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341AAC0;
struct Object_14341AAC0_1;
struct Object_14341AAC0_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    char _unk0x30[0x20];
    Object_14341AAC0* p50;                  // 0x50
};
struct Object_14341AAC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    char _unk0x18[0x6C];
    unsigned char an84[1];                  // 0x84
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014341AAC0
int sub_000000014341AAC0(Object_14341AAC0_1* pArg1, long long nArg2)
{
    (void)(nArg2 <= 0x7FFFFFFF || (_wassert((wchar_t const*)L"index64 <= 0x7fffffff", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x602), 0));
    int nLocal1 = (int)nArg2;
    Object_14341AAC0* pLocal2 = pArg1->p50;
    (void)((long long)nLocal1 >= (long long)pArg1->n1C + pArg1->n20 || (_wassert((wchar_t const*)L"index>=ut->chunkNativeStart+ut->nativeIndexingLimit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x605), 0));
    (void)((long long)nLocal1 <= pArg1->n10 || (_wassert((wchar_t const*)L"index<=ut->chunkNativeLimit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x606), 0));
    int nLocal3 = nLocal1 - pLocal2->n14;
    int nLocal4 = pLocal2->an84[nLocal3] - pLocal2->n08;
    (void)(nLocal4 >= 0 && nLocal4 <= pArg1->n2C || (_wassert((wchar_t const*)L"offset>=0 && offset<=ut->chunkLength", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x609), 0));
    return nLocal4;
}
