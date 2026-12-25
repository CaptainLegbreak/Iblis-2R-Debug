// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439F1AE0;
struct Object_1439F1AE0_1;
struct Object_1439F1AE0_2;
struct Object_1439F1AE0_3;
struct Object_1439F1AE0
{
    long long _unk0x00[8];
};
struct Object_1439F1AE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};
struct Object_1439F1AE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439F1AE0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001439F1D00(void*);   // 0x00000001439F1D00
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439F1AE0
void sub_00000001439F1AE0(Object_1439F1AE0_2* pArg1, void* pArg2, int nArg3, int nArg4)
{
    !(nArg3 % 4) && !(nArg4 % 4) || (_wassert(L"(w % 4) == 0 && (h % 4) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyDxt1.cpp", 591), 0);
    int nLocal1 = 0;
    Object_1439F1AE0_3* pLocal2 = (Object_1439F1AE0_3*)pArg2;
    int nLocal3 = nArg3 * nArg4 / 16;
    do
    {
        Object_1439F1AE0 tLocal5;
        Object_1439F1AE0_1* pLocal4 = (Object_1439F1AE0_1*)(&tLocal5);
        memcpy(pLocal4, pArg1, 16);
        memcpy(&pLocal4->n10, &((char*)pArg1)[nArg3 << 2], 16);
        memcpy(&pLocal4->n20, &((char*)pArg1)[nArg3 << 3], 16);
        memcpy(&pLocal4->n30, &((char*)pArg1)[nArg3 * 12], 16);
        pArg1 = (Object_1439F1AE0_2*)(&pArg1->n10);
        ++nLocal1;
        if (nLocal1 == nArg3 / 4)
        {
            pArg1 = (Object_1439F1AE0_2*)(&((char*)pArg1)[nArg3 * 3 << 2]);
            nLocal1 = 0;
        }
        void* pLocal6 = sub_00000001439F1D00(&tLocal5);
        memcpy(pLocal2, &pLocal6, 8);
        pLocal2 = (Object_1439F1AE0_3*)(&pLocal2->n08);
        --nLocal3;
    } while (nLocal3);
}
