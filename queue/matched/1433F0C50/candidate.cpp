// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433F0C50;
struct Object_1433F0C50_1;
struct Object_1433F0C50_2;
struct Object_1433F0C50_3;
struct Object_1433F0C50_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};
struct Object_1433F0C50_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x60];
    int n7C;                                // 0x7C
    char _unk0x80[0x20];
    int nA0;                                // 0xA0
    char _unk0xA4[0xC];
    Object_1433F0C50_3* pB0;                // 0xB0
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                              // 0xC0
};
struct Object_1433F0C50_1
{
    char _unk0x00[0x30];
    unsigned short* p30;                    // 0x30
};
struct Object_1433F0C50
{
    char _unk0x00[0x8];
    Object_1433F0C50_2* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1433F0C50_1* p20;                // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x18];
    long long n50;                          // 0x50
    char _unk0x58[0x18];
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    char _unk0x80[0x2];
    char c82;                               // 0x82
    char _unk0x83[0x5];
    long long n88;                          // 0x88
    long long n90;                          // 0x90
    long long n98;                          // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                      // 0xA8
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433F17E0(void*, int, char, void*);   // 0x00000001433F17E0
char sub_00000001433F79A0(int);   // 0x00000001433F79A0
char sub_00000001433FE560(void*, int);   // 0x00000001433FE560
char sub_00000001433FE690(void*, void*, void*);   // 0x00000001433FE690
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001433F0C50
bool sub_00000001433F0C50(Object_1433F0C50* pArg1, int* pArg2)
{
    int nLocal1 = (int)pArg1->n90;
    if (nLocal1 == 0)
        nLocal1 = (int)pArg1->n70;
    unsigned short* pLocal2 = pArg1->p20->p30;
    if (pArg1->c82)
    {
        pArg1->n98 = pArg1->n90;
        if (pArg1->n88 == pArg1->n90)
        {
            if ((long long)nLocal1 >= pArg1->n78)
            {
                pArg1->c82 = 0;
                pArg1->nA8 = 1;
                return false;
            }
            int nLocal3 = pLocal2[nLocal1] & 0xFFFFFC00;
            ++nLocal1;
            if (nLocal3 == 0xD800 && (long long)nLocal1 != pArg1->n30 && (pLocal2[nLocal1] & 0xFFFFFC00) == 0xDC00)
                ++nLocal1;
        }
    }
    else if (pArg1->n98 >= 0)
    {
        pArg1->nA8 = 1;
        return false;
    }
    int nLocal4 = (int)(pArg1->n78 - (long long)pArg1->p08->n7C);
    if (nLocal1 > nLocal4)
    {
        pArg1->c82 = 0;
        pArg1->nA8 = 1;
        return false;
    }
    (void)(nLocal1 >= 0 || (_wassert((wchar_t const*)L"startPos >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 970), 0));
    int nLocal5;
    int nLocal6;
    int nLocal7;
    switch (pArg1->p08->nA0)
    {
    case 0:
        for (;;)
        {
            sub_00000001433F17E0(pArg1, nLocal1, 0, pArg2);
            if (sub_00000001433DF1F0(*pArg2))
                return false;
            if (pArg1->c82)
                return true;
            if (nLocal1 >= nLocal4)
            {
                pArg1->nA8 = 1;
                return false;
            }
            int nLocal8 = pLocal2[nLocal1] & 0xFFFFFC00;
            ++nLocal1;
            if (nLocal8 == 0xD800 && (long long)nLocal1 != pArg1->n78 && (pLocal2[nLocal1] & 0xFFFFFC00) == 0xDC00)
                ++nLocal1;
            if (sub_00000001433FE690(pArg1, (void*)(long long)nLocal1, pArg2))
                return false;
        }
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 995), 0));
    case 3:
        if ((long long)nLocal1 > pArg1->n70)
        {
            pArg1->c82 = 0;
            return false;
        }
        sub_00000001433F17E0(pArg1, nLocal1, 0, pArg2);
        if (sub_00000001433DF1F0(*pArg2))
            return false;
        return *(bool*)&pArg1->c82;
    case 2:
        (void)(pArg1->p08->n7C > 0 || (_wassert((wchar_t const*)L"fPattern->fMinMatchLen > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 1014), 0));
        for (;;)
        {
            int nLocal9 = nLocal1;
            int nLocal10 = pLocal2[nLocal1];
            ++nLocal1;
            nLocal7 = nLocal10;
            if ((nLocal7 & 0xFFFFFC00) == 0xD800 && (long long)nLocal1 != pArg1->n78)
            {
                unsigned short nLocal11 = pLocal2[nLocal1];
                if ((nLocal11 & 0xFFFFFC00) == 0xDC00)
                {
                    ++nLocal1;
                    nLocal7 = (nLocal7 << 10) + nLocal11 - 0x35FDC00;
                }
            }
            void* pLocal12;
            if (nLocal7 < 256 && (pLocal12 = pArg1->p08->pC0, sub_00000001433FE560(pLocal12, nLocal7)) || nLocal7 >= 256 && pArg1->p08->pB0->Slot6(nLocal7))
            {
                sub_00000001433F17E0(pArg1, nLocal9, 0, pArg2);
                if (sub_00000001433DF1F0(*pArg2))
                    return false;
                if (pArg1->c82)
                    return true;
            }
            if (nLocal1 > nLocal4)
            {
                pArg1->c82 = 0;
                pArg1->nA8 = 1;
                return false;
            }
            if (sub_00000001433FE690(pArg1, (void*)(long long)nLocal1, pArg2))
                return false;
        }
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x40D), 0));
    case 1:
    case 5:
        (void)(pArg1->p08->n7C > 0 || (_wassert((wchar_t const*)L"fPattern->fMinMatchLen > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x413), 0));
        nLocal5 = pArg1->p08->nB8;
        for (;;)
        {
            int nLocal13 = nLocal1;
            int nLocal14 = pLocal2[nLocal1];
            ++nLocal1;
            nLocal7 = nLocal14;
            if ((nLocal7 & 0xFFFFFC00) == 0xD800 && (long long)nLocal1 != pArg1->n78)
            {
                unsigned short nLocal15 = pLocal2[nLocal1];
                if ((nLocal15 & 0xFFFFFC00) == 0xDC00)
                {
                    ++nLocal1;
                    nLocal7 = (nLocal7 << 10) + nLocal15 - 0x35FDC00;
                }
            }
            if (nLocal7 == nLocal5)
            {
                sub_00000001433F17E0(pArg1, nLocal13, 0, pArg2);
                if (sub_00000001433DF1F0(*pArg2))
                    return false;
                if (pArg1->c82)
                    return true;
            }
            if (nLocal1 > nLocal4)
            {
                pArg1->c82 = 0;
                pArg1->nA8 = 1;
                return false;
            }
            if (sub_00000001433FE690(pArg1, (void*)(long long)nLocal1, pArg2))
                return false;
        }
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x42A), 0));
    case 4:
        if ((long long)nLocal1 == pArg1->n50)
        {
            sub_00000001433F17E0(pArg1, nLocal1, 0, pArg2);
            if (sub_00000001433DF1F0(*pArg2))
                return false;
            if (pArg1->c82)
                return true;
            int nLocal16 = pLocal2[nLocal1] & 0xFFFFFC00;
            ++nLocal1;
            if (nLocal16 == 0xD800 && (long long)nLocal1 != pArg1->n78 && (pLocal2[nLocal1] & 0xFFFFFC00) == 0xDC00)
                ++nLocal1;
        }
        if (pArg1->p08->n18 & 1)
        {
            for (;;)
            {
                nLocal6 = pLocal2[nLocal1 - 1];
                if (nLocal6 == 10)
                {
                    sub_00000001433F17E0(pArg1, nLocal1, 0, pArg2);
                    if (sub_00000001433DF1F0(*pArg2))
                        return false;
                    if (pArg1->c82)
                        return true;
                }
                if (nLocal1 >= nLocal4)
                {
                    pArg1->c82 = 0;
                    pArg1->nA8 = 1;
                    return false;
                }
                int nLocal17 = pLocal2[nLocal1] & 0xFFFFFC00;
                ++nLocal1;
                if (nLocal17 == 0xD800 && (long long)nLocal1 != pArg1->n78 && (pLocal2[nLocal1] & 0xFFFFFC00) == 0xDC00)
                    ++nLocal1;
                if (sub_00000001433FE690(pArg1, (void*)(long long)nLocal1, pArg2))
                    return false;
            }
            break;
        }
        for (;;)
        {
            nLocal6 = pLocal2[nLocal1 - 1];
            if (sub_00000001433F79A0(nLocal6))
            {
                if (nLocal6 == 13 && (long long)nLocal1 < pArg1->n78 && pLocal2[nLocal1] == 10)
                    ++nLocal1;
                sub_00000001433F17E0(pArg1, nLocal1, 0, pArg2);
                if (sub_00000001433DF1F0(*pArg2))
                    return false;
                if (pArg1->c82)
                    return true;
            }
            if (nLocal1 >= nLocal4)
            {
                pArg1->c82 = 0;
                pArg1->nA8 = 1;
                return false;
            }
            int nLocal18 = pLocal2[nLocal1] & 0xFFFFFC00;
            ++nLocal1;
            if (nLocal18 == 0xD800 && (long long)nLocal1 != pArg1->n78 && (pLocal2[nLocal1] & 0xFFFFFC00) == 0xDC00)
                ++nLocal1;
            if (sub_00000001433FE690(pArg1, (void*)(long long)nLocal1, pArg2))
                return false;
        }
    }
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x471), 0));
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x474), 0));
    return false;
}
