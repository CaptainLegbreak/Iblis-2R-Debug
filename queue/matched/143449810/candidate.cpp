// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FE5C0;
struct Object_143429170;
struct Object_1434291C0;
struct Object_143438FF0;
struct Object_143449B60;
struct Object_143451B30;
struct Object_143449810;
struct Object_143449810_1;
struct Object_143449810
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143449810_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_143449810* p10;              // 0x10
    char _unk0x18[0x160];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x1F];
    int n198;                           // 0x198
    int n19C;                           // 0x19C
};

int sub_00000001433FE5C0(Object_1433FE5C0*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_0000000143429170(Object_143429170*, long long, int);   // 0x0000000143429170
void sub_00000001434291C0(Object_1434291C0*, void*, int, void*);   // 0x00000001434291C0
void sub_0000000143438FF0(Object_143438FF0*, int, int);   // 0x0000000143438FF0
int sub_0000000143449B60(Object_143449B60*, int, int);   // 0x0000000143449B60
void* sub_0000000143451B30(Object_143451B30*, int);   // 0x0000000143451B30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143449810
void sub_0000000143449810(Object_143449810_1* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p10->p20;
    nArg2 > 0 && nArg2 < (int)(long long)sub_00000001433FEE30(pLocal1) || (_wassert(L"where>0 && where < code->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x7DB), 0);
    int nLocal2 = sub_0000000143449B60((Object_143449B60*)pArg1, 7, 0);
    sub_00000001434291C0((Object_1434291C0*)pLocal1, (void*)(long long)nLocal2, nArg2, pArg1->p08);
    int nLocal3 = 0;
    for (; nLocal3 < (int)(long long)sub_00000001433FEE30(pLocal1); ++nLocal3)
    {
        int nLocal4 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal1, nLocal3);
        int nLocal5 = (unsigned int)nLocal4 >> 24;
        int nLocal6 = nLocal4 & 0xFFFFFF;
        if ((nLocal5 == 13 || nLocal5 == 36 || nLocal5 == 6 || nLocal5 == 28 || nLocal5 == 29 || nLocal5 == 15 || nLocal5 == 18 || nLocal5 == 31) && nLocal6 > nArg2)
        {
            ++nLocal6;
            nLocal4 = sub_0000000143449B60((Object_143449B60*)pArg1, nLocal5, nLocal6);
            sub_0000000143429170((Object_143429170*)pLocal1, (long long)nLocal4, nLocal3);
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < sub_00000001433FEE10(&pArg1->n178); ++nLocal3)
    {
        void* pLocal7 = &pArg1->n178;
        int nLocal8 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal7, nLocal3);
        nLocal8 < (int)(long long)sub_00000001433FEE30(pLocal1) || (_wassert(L"x < code->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x7FB), 0);
        if (nLocal8 > nArg2)
        {
            ++nLocal8;
            void* pLocal9 = &pArg1->n178;
            sub_0000000143438FF0((Object_143438FF0*)pLocal9, nLocal8, nLocal3);
        }
    }
    if (pArg1->n19C > nArg2)
    {
        ++pArg1->n19C;
    }
    if (pArg1->n198 > nArg2)
    {
        ++pArg1->n198;
    }
}
