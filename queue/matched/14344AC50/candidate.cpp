// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433FE5C0;
struct Object_143427990;
struct Object_14342BAF0;
struct Object_143438FF0;
struct Object_143439580;
struct Object_143439D90;
struct Object_14343A3D0;
struct Object_14343A3D0_1;
struct Object_14343C7A0;
struct Object_14343D4A0;
struct Object_14344E4D0;
struct Object_143451B30;
struct sub_0000000143440100_Self;
struct Object_14344AC50;
struct Object_14344AC50_1;
struct Object_14344AC50_2;
struct Object_14344AC50_3;
struct Object_14344AC50_4;
struct Object_14344AC50_5;
struct Object_14344AC50_6;
struct Object_14344AC50_7;
struct Object_14344AC50_8;
struct Object_14344AC50_9;
struct Object_14344AC50
{
    int n00;                            // 0x00
};
struct Object_14344AC50_1
{
    char _unk0x00[0x8];
    Object_14344AC50* p08;              // 0x08
    Object_14344AC50_2* p10;            // 0x10
};
struct Object_14344AC50_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    void* p68;                          // 0x68
    char _unk0x70[0xC];
    int n7C;                            // 0x7C
    char _unk0x80[0x10];
    void* p90;                          // 0x90
    char _unk0x98[0x8];
    int nA0;                            // 0xA0
    unsigned int nA4;                   // 0xA4
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                          // 0xC0
};
struct Object_14344AC50_3
{
    void* _unk0x00[4];
};
struct Object_14344AC50_4
{
    void* _unk0x00[12];
};
struct Object_14344AC50_5
{
    void* _unk0x00[12];
};
struct Object_14344AC50_6
{
    void* _unk0x00[12];
};
struct Object_14344AC50_7
{
    void* _unk0x00[12];
};
struct Object_14344AC50_8
{
    void* _unk0x00[12];
};
struct Object_14344AC50_9
{
    void* _unk0x00[12];
};
struct Interface_14344AC50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
    virtual void vf7();
    virtual void vf8();
    virtual int vf9();
    virtual void vf10();
    virtual bool vf11(int, int);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
};

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int sub_00000001433FE5C0(Object_1433FE5C0*, int);   // 0x00000001433FE5C0
void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
unsigned char sub_00000001434159A0(int, int);   // 0x00000001434159A0
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
void sub_000000014342BAF0(void*, Object_14342BAF0*);   // 0x000000014342BAF0
void sub_0000000143438E00(void*, int, void*);   // 0x0000000143438E00
void sub_0000000143438E80(void*);   // 0x0000000143438E80
void sub_0000000143438FF0(Object_143438FF0*, int, int);   // 0x0000000143438FF0
void sub_0000000143439580(Object_143439580*, int);   // 0x0000000143439580
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void* sub_0000000143439F10(Object_143439D90*, int, int);   // 0x0000000143439F10
void* sub_000000014343A3D0(Object_14343A3D0*, Object_14343A3D0_1*);   // 0x000000014343A3D0
void sub_000000014343A540(sub_0000000143440100_Self*);   // 0x000000014343A540
int sub_000000014343C7A0(Object_14343C7A0*, int);   // 0x000000014343C7A0
void* sub_000000014343C870(void*, int, int);   // 0x000000014343C870
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
void* sub_000000014343D4A0(Object_14343D4A0*);   // 0x000000014343D4A0
char sub_0000000143442450(int);   // 0x0000000143442450
void sub_000000014344E4D0(int, Object_14344E4D0*);   // 0x000000014344E4D0
void* sub_0000000143451B30(Object_143451B30*, int);   // 0x0000000143451B30
void* sub_000000014347D380(void*, int, int, void*);   // 0x000000014347D380
void sub_0000000143495150(void*, int);   // 0x0000000143495150
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014344AC50
void sub_000000014344AC50(Object_14344AC50_1* pArg1)
{
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    char nLocal3 = 1;
    int nLocal4 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20);
    Object_14344AC50_3 tLocal5;
    sub_0000000143438E00(&tLocal5, nLocal4 + 1, pArg1->p08);
    sub_0000000143439580((Object_143439580*)(&tLocal5), nLocal4 + 1);
    int nLocal6 = 3;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        sub_0000000143438FF0((Object_143438FF0*)(&tLocal5), 0x7FFFFFFF, nLocal6);
    }
    nLocal6 = 3;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        void* pLocal7 = pArg1->p10->p20;
        unsigned int nLocal8 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal7, nLocal6);
        int nLocal9 = nLocal8 >> 24;
        if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal6) < nLocal1)
        {
            nLocal1 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal6);
            nLocal1 >= 0 && nLocal1 < 0x7FFFFFFF || (_wassert(L"currentLen>=0 && currentLen < 2147483647i32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xA83), 0);
        }
        switch (nLocal9)
        {
        case 0:
        case 2:
        case 5:
        case 7:
        case 8:
        case 9:
        case 14:
        case 16:
        case 17:
        case 20:
        case 24:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 41:
        case 42:
        case 53:
        case 54:
        case 55:
            break;
        case 23:
            if (nLocal3)
            {
                pArg1->p10->nA0 = 3;
            }
            break;
        case 30:
        case 43:
            if (nLocal3)
            {
                pArg1->p10->nA0 = 4;
            }
            break;
        case 3:
        {
            if (!nLocal1)
            {
                void* pLocal10 = pArg1->p10->pB0;
                sub_000000014343C920(pLocal10, nLocal8 & 0xFFFFFF);
                nLocal2 += 2;
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 11:
        {
            if (!nLocal1)
            {
                int nLocal11 = nLocal8 & 0xFFFFFF;
                nLocal11 > 0 && nLocal11 < sub_00000001433FEE50(pArg1->p10->p68) || (_wassert(L"sn > 0 && sn < fRXPat->fSets->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xABC), 0);
                void* pLocal12 = pArg1->p10->p68;
                void* pLocal13 = sub_0000000143427990((Object_143427990*)pLocal12, nLocal11);
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(pLocal13);
                nLocal2 += 2;
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 50:
        {
            if (!nLocal1)
            {
                int nLocal14 = nLocal8 & 0xFFFFFF;
                nLocal14 > 0 && nLocal14 < sub_00000001433FEE50(pArg1->p10->p68) || (_wassert(L"sn > 0 && sn < fRXPat->fSets->size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xACA), 0);
                void* pLocal15 = pArg1->p10->p68;
                void* pLocal16 = sub_0000000143427990((Object_143427990*)pLocal15, nLocal14);
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(pLocal16);
                nLocal2 += 2;
            }
            nLocal3 = 0;
            break;
        }
        case 52:
        {
            if (!nLocal1)
            {
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf22();
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf21();
                nLocal2 += 2;
            }
            nLocal3 = 0;
            break;
        }
        case 10:
        {
            if (!nLocal1)
            {
                int nLocal17 = nLocal8 & 0xFFFFFF;
                nLocal17 > 0 && nLocal17 < 13 || (_wassert(L"sn>0 && sn<URX_LAST_SET", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xAE1), 0);
                void* pLocal18 = (void*)((long long*)pArg1->p10->p90)[nLocal17];
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(pLocal18);
                nLocal2 += 2;
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 49:
        {
            if (!nLocal1)
            {
                int nLocal19 = nLocal8 & 0xFFFFFF;
                void* pLocal20 = (void*)((long long*)pArg1->p10->p90)[nLocal19];
                    Object_14344AC50_4 tLocal21;
                sub_000000014343A3D0((Object_14343A3D0*)(&tLocal21), (Object_14343A3D0_1*)pLocal20);
                sub_000000014343D4A0((Object_14343D4A0*)(&tLocal21));
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal21);
                nLocal2 += 2;
                sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal21));
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 22:
        {
            if (!nLocal1)
            {
                    Object_14344AC50_5 tLocal22;
                sub_0000000143439DC0((Object_143439D90*)(&tLocal22));
                sub_000000014347D380(&tLocal22, 0x2000, 512, pArg1->p08);
                if (nLocal8 & 0xFFFFFF)
                {
                    sub_000000014343D4A0((Object_14343D4A0*)(&tLocal22));
                }
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal22);
                nLocal2 += 2;
                sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal22));
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 56:
        {
            if (!nLocal1)
            {
                    Object_14344AC50_6 tLocal23;
                sub_0000000143439DC0((Object_143439D90*)(&tLocal23));
                sub_000000014347D380(&tLocal23, 0x2000, 0x1000, pArg1->p08);
                sub_000000014343C920(&tLocal23, 9);
                if (nLocal8 & 0xFFFFFF)
                {
                    sub_000000014343D4A0((Object_14343D4A0*)(&tLocal23));
                }
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal23);
                nLocal2 += 2;
                sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal23));
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 57:
        case 58:
        {
            if (!nLocal1)
            {
                    Object_14344AC50_7 tLocal24;
                sub_0000000143439DC0((Object_143439D90*)(&tLocal24));
                sub_000000014343C870(&tLocal24, 10, 13);
                sub_000000014343C920(&tLocal24, 133);
                sub_000000014343C870(&tLocal24, 0x2028, 0x2029);
                if (nLocal8 & 0xFFFFFF)
                {
                    sub_000000014343D4A0((Object_14343D4A0*)(&tLocal24));
                }
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal24);
                nLocal2 += 2;
                sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal24));
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 39:
        {
            if (!nLocal1)
            {
                int nLocal25 = nLocal8 & 0xFFFFFF;
                if ((char)sub_00000001434159A0(nLocal25, 34))
                {
                        Object_14344AC50_8 tLocal26;
                    sub_0000000143439F10((Object_143439D90*)(&tLocal26), nLocal25, nLocal25);
                    sub_0000000143495150(&tLocal26, 2);
                    ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal26);
                    sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal26));
                }
                else
                {
                    void* pLocal27 = pArg1->p10->pB0;
                    sub_000000014343C920(pLocal27, nLocal25);
                }
                nLocal2 += 2;
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 12:
        case 19:
        case 21:
        case 27:
        {
            if (!nLocal1)
            {
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf22();
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf21();
                nLocal2 += 2;
            }
            ++nLocal1;
            nLocal3 = 0;
            break;
        }
        case 36:
            ++nLocal6;
        case 13:
        {
            int nLocal28 = nLocal8 & 0xFFFFFF;
            if (nLocal28 < nLocal6)
            {
                nLocal1 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal6 + 1);
            }
            else
            {
                nLocal28 <= nLocal4 + 1 || (_wassert(L"jmpDest <= end+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xB64), 0);
                if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal28) > nLocal1)
                {
                    sub_0000000143438FF0((Object_143438FF0*)(&tLocal5), nLocal1, nLocal28);
                }
            }
            nLocal3 = 0;
            break;
        }
        case 15:
        case 18:
        {
            nLocal3 = 0;
            break;
        }
        case 1:
        {
            nLocal1 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal6 + 1);
            nLocal3 = 0;
            break;
        }
        case 6:
        {
            int nLocal29 = nLocal8 & 0xFFFFFF;
            if (nLocal29 > nLocal6 && nLocal1 < sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal29))
            {
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal5), nLocal1, nLocal29);
            }
            nLocal3 = 0;
            break;
        }
        case 4:
        {
            ++nLocal6;
            void* pLocal30 = pArg1->p10->p20;
            int nLocal31 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal30, nLocal6);
            int nLocal32 = nLocal31 & 0xFFFFFF;
            (unsigned int)nLocal31 >> 24 == 5 || (_wassert(L"((uint32_t)(stringLenOp) >> 24) == URX_STRING_LEN", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xB92), 0);
            nLocal31 >= 2 || (_wassert(L"stringLenOp >= 2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xB93), 0);
            if (!nLocal1)
            {
                unsigned int nLocal33 = nLocal8 & 0xFFFFFF;
                void* pLocal34 = &pArg1->p10->n28;
                int nLocal35 = sub_00000001433D8340(pLocal34, nLocal33);
                void* pLocal36 = pArg1->p10->pB0;
                sub_000000014343C920(pLocal36, nLocal35);
                ++nLocal2;
                pArg1->p10->nA4 = nLocal33;
                pArg1->p10->nA8 = nLocal32;
            }
            nLocal1 += nLocal32;
            nLocal3 = 0;
            break;
        }
        case 40:
        {
            ++nLocal6;
            void* pLocal37 = pArg1->p10->p20;
            int nLocal38 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal37, nLocal6);
            int nLocal39 = nLocal38 & 0xFFFFFF;
            (unsigned int)nLocal38 >> 24 == 5 || (_wassert(L"((uint32_t)(stringLenOp) >> 24) == URX_STRING_LEN", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xBAF), 0);
            nLocal38 >= 2 || (_wassert(L"stringLenOp >= 2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xBB0), 0);
            if (!nLocal1)
            {
                unsigned int nLocal40 = nLocal8 & 0xFFFFFF;
                void* pLocal41 = &pArg1->p10->n28;
                int nLocal42 = sub_00000001433D8340(pLocal41, nLocal40);
                    Object_14344AC50_9 tLocal43;
                sub_0000000143439DC0((Object_143439D90*)(&tLocal43));
                sub_000000014344E4D0(nLocal42, (Object_14344E4D0*)(&tLocal43));
                ((Interface_14344AC50*)pArg1->p10->pB0)->vf14(&tLocal43);
                nLocal2 += 2;
                sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal43));
            }
            nLocal1 += nLocal39;
            nLocal3 = 0;
            break;
        }
        case 25:
        case 26:
        {
            void* pLocal44 = pArg1->p10->p20;
            int nLocal45 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal44, nLocal6 + 1);
            nLocal45 &= 0xFFFFFF;
            void* pLocal46 = pArg1->p10->p20;
            int nLocal47 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal46, nLocal6 + 2);
            if (!nLocal47)
            {
                nLocal45 <= nLocal4 + 1 || (_wassert(L"loopEndLoc <= end+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xBD1), 0);
                if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal45) > nLocal1)
                {
                    sub_0000000143438FF0((Object_143438FF0*)(&tLocal5), nLocal1, nLocal45);
                }
            }
            nLocal6 += 3;
            nLocal3 = 0;
            break;
        }
        case 28:
        case 29:
        {
            nLocal3 = 0;
            break;
        }
        case 51:
        {
            nLocal3 = 0;
            break;
        }
        case 37:
        case 44:
        {
            int nLocal48 = nLocal9 == 37 ? 2 : 1;
            for (;;)
            {
                ++nLocal6;
                void* pLocal49 = pArg1->p10->p20;
                nLocal8 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal49, nLocal6);
                if (nLocal8 >> 24 == 37)
                {
                    nLocal48 += 2;
                }
                if (nLocal8 >> 24 == 44)
                {
                    ++nLocal48;
                }
                if (nLocal8 >> 24 == 38 || nLocal8 >> 24 == 48)
                {
                    --nLocal48;
                    if (!nLocal48)
                    {
                        break;
                    }
                }
                if (nLocal8 >> 24 == 6)
                {
                    int nLocal50 = nLocal8 & 0xFFFFFF;
                    if (nLocal50 > nLocal6 && nLocal1 < sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal50))
                    {
                        sub_0000000143438FF0((Object_143438FF0*)(&tLocal5), nLocal1, nLocal50);
                    }
                }
                nLocal6 <= nLocal4 || (_wassert(L"loc <= end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC0D), 0);
            }
            break;
        }
        case 38:
        case 45:
        case 46:
        case 47:
        case 48:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC17), 0);
            break;
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC1D), 0);
        }
    }
    if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal4 + 1) < nLocal1)
    {
        nLocal1 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal5), nLocal4 + 1);
    }
    void* pLocal51 = pArg1->p10->pC0;
    sub_000000014342BAF0(pLocal51, (Object_14342BAF0*)pArg1->p10->pB0);
    if (pArg1->p10->nA0 == 3)
    {
    }
    else
    {
        if (nLocal2 == 1 && pArg1->p10->n7C > 0)
        {
            void* pLocal52 = &pArg1->p10->n28;
            int nLocal53 = sub_00000001433D8340(pLocal52, pArg1->p10->nA4);
            (char)((Interface_14344AC50*)pArg1->p10->pB0)->vf6(nLocal53) || (_wassert(L"fRXPat->fInitialChars->contains(c)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC3B), 0);
            pArg1->p10->nA0 = 5;
            pArg1->p10->nB8 = nLocal53;
        }
        else
        {
            if (pArg1->p10->nA0 == 4)
            {
            }
            else
            {
                if (!pArg1->p10->n7C)
                {
                    pArg1->p10->nA0 = 0;
                }
                else
                {
                    if (((Interface_14344AC50*)pArg1->p10->pB0)->vf9() == 1)
                    {
                        pArg1->p10->nA0 = 1;
                        void* pLocal54 = pArg1->p10->pB0;
                        int nLocal55 = sub_000000014343C7A0((Object_14343C7A0*)pLocal54, 0);
                        pArg1->p10->nB8 = nLocal55;
                        pArg1->p10->nB8 != -1 || (_wassert(L"fRXPat->fInitialChar != (UChar32)-1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xC48), 0);
                    }
                    else
                    {
                        if (!(char)((Interface_14344AC50*)pArg1->p10->pB0)->vf11(0, 0x10FFFF) && pArg1->p10->n7C > 0)
                        {
                            pArg1->p10->nA0 = 2;
                        }
                        else
                        {
                            pArg1->p10->nA0 = 0;
                        }
                    }
                }
            }
        }
    }
    sub_0000000143438E80(&tLocal5);
}
