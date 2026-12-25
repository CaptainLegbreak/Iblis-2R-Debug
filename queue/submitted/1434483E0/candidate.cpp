// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143429170;
struct Object_143447A40;
struct Object_143449500;
struct Object_143449B60;
struct Object_143449E80_1;
struct Object_143451B30;
struct Object_143451C50;
struct Object_1434483E0;
struct Object_1434483E0_1;
struct Object_1434483E0
{
    char _unk0x00[0x10];
    Object_1434483E0_1* p10;            // 0x10
    char _unk0x18[0x10C];
    int n124;                           // 0x124
    char _unk0x128[0x50];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x1F];
    int n198;                           // 0x198
    int n19C;                           // 0x19C
};
struct Object_1434483E0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_0000000143429170(Object_143429170*, long long, int);   // 0x0000000143429170
int sub_0000000143447A40(Object_143447A40*, int);   // 0x0000000143447A40
void sub_0000000143449540(Object_143449500*, char);   // 0x0000000143449540
void sub_0000000143449B20(void*, int, int);   // 0x0000000143449B20
int sub_0000000143449B60(Object_143449B60*, int, int);   // 0x0000000143449B60
int sub_0000000143449E80(Object_143449E80_1*, int, int);   // 0x0000000143449E80
int sub_000000014344A550(void*, int, int);   // 0x000000014344A550
void* sub_0000000143451B30(Object_143451B30*, int);   // 0x0000000143451B30
int sub_0000000143451C50(Object_143451C50*);   // 0x0000000143451C50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434483E0
int sub_00000001434483E0(Object_1434483E0* pArg1)
{
    if (sub_00000001433FEE10(&pArg1->n178) <= 0)
    {
        return sub_0000000143447A40((Object_143447A40*)pArg1, 0x10306);
    }
    sub_0000000143449540((Object_143449500*)pArg1, 0);
    int nLocal1;
    for (;;)
    {
        nLocal1 = sub_0000000143451C50((Object_143451C50*)(&pArg1->n178));
        if (nLocal1 < 0)
        {
            break;
        }
        nLocal1 > 0 && nLocal1 <= (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) || (_wassert(L"patIdx>0 && patIdx <= fRXPat->fCompiledPat->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x893), 0);
        void* pLocal2 = pArg1->p10->p20;
        int nLocal3 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal2, nLocal1);
        !(nLocal3 & 0xFFFFFF) || (_wassert(L"((patOp) & 0xffffff) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x895), 0);
        nLocal3 |= (int)(long long)sub_00000001433FEE30(pArg1->p10->p20);
        void* pLocal4 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal4, (long long)nLocal3, nLocal1);
        pArg1->n198 = nLocal1;
    }
    pArg1->n124 = sub_0000000143451C50((Object_143451C50*)(&pArg1->n178));
    pArg1->n124 < 0 || (_wassert(L"fModeFlags < 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x89F), 0);
    switch (nLocal1)
    {
    case -6:
    case -1:
        break;
    case -2:
    {
        void* pLocal5 = pArg1->p10->p20;
        unsigned int nLocal6 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal5, pArg1->n198 + 1);
        nLocal6 >> 24 == 8 || (_wassert(L"((uint32_t)(captureOp) >> 24) == URX_START_CAPTURE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8B1), 0);
        int nLocal7 = nLocal6 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 9, nLocal7);
        break;
    }
    case -3:
    {
        void* pLocal8 = pArg1->p10->p20;
        unsigned int nLocal9 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal8, pArg1->n198 + 1);
        nLocal9 >> 24 == 32 || (_wassert(L"((uint32_t)(stoOp) >> 24) == URX_STO_SP", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8BD), 0);
        int nLocal10 = nLocal9 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 33, nLocal10);
        break;
    }
    case -4:
    {
        void* pLocal11 = pArg1->p10->p20;
        unsigned int nLocal12 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal11, pArg1->n198 - 5);
        nLocal12 >> 24 == 37 || (_wassert(L"((uint32_t)(startOp) >> 24) == URX_LA_START", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8C6), 0);
        int nLocal13 = nLocal12 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 38, nLocal13);
        break;
    }
    case -5:
    {
        void* pLocal14 = pArg1->p10->p20;
        unsigned int nLocal15 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal14, pArg1->n198 - 1);
        nLocal15 >> 24 == 37 || (_wassert(L"((uint32_t)(startOp) >> 24) == URX_LA_START", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8D0), 0);
        int nLocal16 = nLocal15 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 38, nLocal16);
        sub_0000000143449B20(pArg1, 1, 0);
        sub_0000000143449B20(pArg1, 38, nLocal16);
        void* pLocal17 = pArg1->p10->p20;
        int nLocal18 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal17, pArg1->n198);
        (unsigned int)nLocal18 >> 24 == 6 || (_wassert(L"((uint32_t)(saveOp) >> 24) == URX_STATE_SAVE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8D9), 0);
        int nLocal19 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) - 1;
        nLocal18 = sub_0000000143449B60((Object_143449B60*)pArg1, 6, nLocal19);
        void* pLocal20 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal20, (long long)nLocal18, pArg1->n198);
        break;
    }
    case -7:
    {
        void* pLocal21 = pArg1->p10->p20;
        unsigned int nLocal22 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal21, pArg1->n198 - 4);
        nLocal22 >> 24 == 44 || (_wassert(L"((uint32_t)(startOp) >> 24) == URX_LB_START", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8E6), 0);
        int nLocal23 = nLocal22 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 46, nLocal23);
        sub_0000000143449B20(pArg1, 38, nLocal23);
        int nLocal24 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) - 1;
        int nLocal25 = sub_0000000143449E80((Object_143449E80_1*)pArg1, pArg1->n198, nLocal24);
        int nLocal26 = sub_000000014344A550(pArg1, pArg1->n198, nLocal24);
        if ((unsigned int)nLocal26 >> 24)
        {
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x1030C);
            break;
        }
        if (nLocal26 == 0x7FFFFFFF)
        {
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x1030C);
            break;
        }
        nLocal25 <= nLocal26 || (_wassert(L"minML <= maxML", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x8F9), 0);
        void* pLocal27 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal27, (long long)nLocal25, pArg1->n198 - 2);
        void* pLocal28 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal28, (long long)nLocal26, pArg1->n198 - 1);
        break;
    }
    case -8:
    {
        void* pLocal29 = pArg1->p10->p20;
        unsigned int nLocal30 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal29, pArg1->n198 - 5);
        nLocal30 >> 24 == 44 || (_wassert(L"((uint32_t)(startOp) >> 24) == URX_LB_START", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x90B), 0);
        int nLocal31 = nLocal30 & 0xFFFFFF;
        sub_0000000143449B20(pArg1, 48, nLocal31);
        int nLocal32 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) - 1;
        int nLocal33 = sub_0000000143449E80((Object_143449E80_1*)pArg1, pArg1->n198, nLocal32);
        int nLocal34 = sub_000000014344A550(pArg1, pArg1->n198, nLocal32);
        if ((unsigned int)nLocal34 >> 24)
        {
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x1030C);
            break;
        }
        if (nLocal34 == 0x7FFFFFFF)
        {
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x1030C);
            break;
        }
        nLocal33 <= nLocal34 || (_wassert(L"minML <= maxML", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x91D), 0);
        void* pLocal35 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal35, (long long)nLocal33, pArg1->n198 - 3);
        void* pLocal36 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal36, (long long)nLocal34, pArg1->n198 - 2);
        int nLocal37 = sub_0000000143449B60((Object_143449B60*)pArg1, 31, (int)(long long)sub_00000001433FEE30(pArg1->p10->p20));
        void* pLocal38 = pArg1->p10->p20;
        sub_0000000143429170((Object_143429170*)pLocal38, (long long)nLocal37, pArg1->n198 - 1);
        break;
    }
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x92E), 0);
    }
    pArg1->n19C = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20);
}
