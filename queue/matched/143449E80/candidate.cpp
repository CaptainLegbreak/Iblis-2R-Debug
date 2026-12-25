// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FE5C0;
struct Object_143438FF0;
struct Object_143439580;
struct Object_143451B30;
struct Object_143449E80;
struct Object_143449E80_1;
struct Object_143449E80_2;
struct Object_143449E80_3;
struct Object_143449E80
{
    int n00;                            // 0x00
};
struct Object_143449E80_1
{
    char _unk0x00[0x8];
    Object_143449E80* p08;              // 0x08
    Object_143449E80_2* p10;            // 0x10
};
struct Object_143449E80_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143449E80_3
{
    void* _unk0x00[4];
};

int sub_00000001433FE5C0(Object_1433FE5C0*, int);   // 0x00000001433FE5C0
void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_0000000143438E00(void*, int, void*);   // 0x0000000143438E00
void sub_0000000143438E80(void*);   // 0x0000000143438E80
void sub_0000000143438FF0(Object_143438FF0*, int, int);   // 0x0000000143438FF0
void sub_0000000143439580(Object_143439580*, int);   // 0x0000000143439580
char sub_0000000143442450(int);   // 0x0000000143442450
void* sub_0000000143451B30(Object_143451B30*, int);   // 0x0000000143451B30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143449E80
int sub_0000000143449E80(Object_143449E80_1* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return 0;
    }
    nArg2 <= nArg3 || (_wassert(L"start <= end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC6A), 0);
    nArg3 < (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) || (_wassert(L"end < fRXPat->fCompiledPat->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC6B), 0);
    int nLocal2 = 0;
    Object_143449E80_3 tLocal3;
    sub_0000000143438E00(&tLocal3, nArg3 + 2, pArg1->p08);
    sub_0000000143439580((Object_143439580*)(&tLocal3), nArg3 + 2);
    int nLocal4 = nArg2;
    for (; nLocal4 <= nArg3 + 1; ++nLocal4)
    {
        sub_0000000143438FF0((Object_143438FF0*)(&tLocal3), 0x7FFFFFFF, nLocal4);
    }
    nLocal4 = nArg2;
    for (; nLocal4 <= nArg3; ++nLocal4)
    {
        void* pLocal5 = pArg1->p10->p20;
        unsigned int nLocal6 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal5, nLocal4);
        int nLocal7 = nLocal6 >> 24;
        if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal4) < nLocal2)
        {
            nLocal2 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal4);
            nLocal2 >= 0 && nLocal2 < 0x7FFFFFFF || (_wassert(L"currentLen>=0 && currentLen < 2147483647i32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC8B), 0);
        }
        switch (nLocal7)
        {
        case 0:
        case 2:
        case 5:
        case 7:
        case 8:
        case 9:
        case 15:
        case 16:
        case 17:
        case 18:
        case 20:
        case 23:
        case 24:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 41:
        case 42:
        case 43:
        case 53:
        case 54:
        case 55:
            break;
        case 3:
        case 10:
        case 11:
        case 12:
        case 19:
        case 21:
        case 22:
        case 27:
        case 39:
        case 49:
        case 56:
        case 57:
        case 58:
            ++nLocal2;
            break;
        case 36:
            ++nLocal4;
        case 13:
        {
            int nLocal8 = nLocal6 & 0xFFFFFF;
            if (nLocal8 < nLocal4)
            {
                nLocal2 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal4 + 1);
            }
            else
            {
                nLocal8 <= nArg3 + 1 || (_wassert(L"jmpDest <= end+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xCCE), 0);
                if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal8) > nLocal2)
                {
                    sub_0000000143438FF0((Object_143438FF0*)(&tLocal3), nLocal2, nLocal8);
                }
            }
            break;
        }
        case 1:
        {
            nLocal2 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal4 + 1);
            break;
        }
        case 6:
        {
            int nLocal9 = nLocal6 & 0xFFFFFF;
            if (nLocal9 > nLocal4 && nLocal2 < sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal9))
            {
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal3), nLocal2, nLocal9);
            }
            break;
        }
        case 4:
        {
            ++nLocal4;
            void* pLocal10 = pArg1->p10->p20;
            int nLocal11 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal10, nLocal4);
            nLocal2 += nLocal11 & 0xFFFFFF;
            break;
        }
        case 40:
            ++nLocal4;
            ++nLocal2;
            break;
        case 25:
        case 26:
        {
            void* pLocal12 = pArg1->p10->p20;
            int nLocal13 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal12, nLocal4 + 1);
            nLocal13 &= 0xFFFFFF;
            void* pLocal14 = pArg1->p10->p20;
            int nLocal15 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal14, nLocal4 + 2);
            if (!nLocal15)
            {
                nLocal4 = nLocal13;
            }
            else
            {
                nLocal4 += 3;
            }
            break;
        }
        case 28:
        case 29:
            break;
        case 50:
        case 51:
        case 52:
            break;
        case 37:
        case 44:
        {
            int nLocal16 = nLocal7 == 37 ? 2 : 1;
            for (;;)
            {
                ++nLocal4;
                void* pLocal17 = pArg1->p10->p20;
                nLocal6 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal17, nLocal4);
                if (nLocal6 >> 24 == 37)
                {
                    nLocal16 += 2;
                }
                if (nLocal6 >> 24 == 44)
                {
                    ++nLocal16;
                }
                if (nLocal6 >> 24 == 38)
                {
                    --nLocal16;
                    if (!nLocal16)
                    {
                        break;
                    }
                }
                if (nLocal6 >> 24 == 48)
                {
                    --nLocal16;
                    if (!nLocal16)
                    {
                        break;
                    }
                }
                if (nLocal6 >> 24 == 6)
                {
                    int nLocal18 = nLocal6 & 0xFFFFFF;
                    if (nLocal18 > nLocal4 && nLocal2 < sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nLocal18))
                    {
                        sub_0000000143438FF0((Object_143438FF0*)(&tLocal3), nLocal2, nLocal18);
                    }
                }
                nLocal4 <= nArg3 || (_wassert(L"loc <= end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xD4E), 0);
            }
            break;
        }
        case 38:
        case 45:
        case 46:
        case 47:
        case 48:
            break;
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xD5D), 0);
        }
    }
    if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nArg3 + 1) < nLocal2)
    {
        nLocal2 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal3), nArg3 + 1);
        nLocal2 >= 0 && nLocal2 < 0x7FFFFFFF || (_wassert(L"currentLen>=0 && currentLen < 2147483647i32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xD66), 0);
    }
    int nLocal1 = nLocal2;
    sub_0000000143438E80(&tLocal3);
    return nLocal1;
}
