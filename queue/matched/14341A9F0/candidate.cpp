// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341A9F0;
struct Object_14341A9F0_1;
struct Object_14341A9F0_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x20];
    Object_14341A9F0* p50;                  // 0x50
};
struct Object_14341A9F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    char _unk0x18[0x48];
    unsigned char an60[1];                  // 0x60
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014341A9F0
void* sub_000000014341A9F0(Object_14341A9F0_1* pArg1)
{
    Object_14341A9F0* pLocal1 = pArg1->p50;
    (void)(pArg1->n28 > pArg1->n1C && pArg1->n28 <= pArg1->n2C || (_wassert((wchar_t const*)L"ut->chunkOffset>ut->nativeIndexingLimit && ut->chunkOffset<=ut->chunkLength", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x5F7), 0));
    int nLocal2 = pLocal1->an60[pArg1->n28 + pLocal1->n08] + pLocal1->n14;
    (void)((long long)nLocal2 >= pArg1->n20 && (long long)nLocal2 <= pArg1->n10 || (_wassert((wchar_t const*)L"nativeOffset >= ut->chunkNativeStart && nativeOffset <= ut->chunkNativeLimit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x5F9), 0));
    return (void*)(long long)nLocal2;
}
