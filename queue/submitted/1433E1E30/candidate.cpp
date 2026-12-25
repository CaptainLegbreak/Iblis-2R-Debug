// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E1E30;
struct Object_1433E1E30_1;
struct Object_1433E1E30_2;
struct Object_1433E1E30_3;
struct Object_143417A80;
struct Object_1433E1E30_3
{
    char _unk0x00[0x10];
    long long an10[1];                      // 0x10
};
struct Object_1433E1E30_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    void* p88;                              // 0x88
};
struct Object_1433E1E30_1
{
    char _unk0x00[0x8];
    Object_1433E1E30_2* p08;                // 0x08
    char _unk0x10[0x10];
    Object_143417A80* p20;                  // 0x20
    char _unk0x28[0x5A];
    char c82;                               // 0x82
    char _unk0x83[0x5];
    long long n88;                          // 0x88
    long long n90;                          // 0x90
    char _unk0x98[0x20];
    Object_1433E1E30_3* pB8;                // 0xB8
    char _unk0xC0[0x7C];
    int n13C;                               // 0x13C
};
struct Object_1433E1E30
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
int sub_00000001433FE5C0(void*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001433E1E30
void* sub_00000001433E1E30(Object_1433E1E30_1* pArg1, int nArg2, Object_1433E1E30* pArg3, long long* pArg4, int* pArg5)
{
    *pArg4 = 0;
    if (sub_00000001433DF1F0(*pArg5))
        return pArg3;
    if (sub_00000001433DF1F0(pArg1->n13C))
        *pArg5 = pArg1->n13C;
    else if (!pArg1->c82)
        *pArg5 = 0x10302;
    else if (nArg2 < 0 || nArg2 > sub_00000001433FEE10(pArg1->p08->p88))
        *pArg5 = 8;
    if (sub_00000001433DF1F0(*pArg5))
        return pArg3;
    long long nLocal1;
    long long nLocal2;
    if (nArg2 == 0)
    {
        nLocal2 = pArg1->n88;
        nLocal1 = pArg1->n90;
    }
    else
    {
        void* pLocal3 = pArg1->p08->p88;
        int nLocal4 = sub_00000001433FE5C0(pLocal3, nArg2 - 1);
        (void)(nLocal4 < pArg1->p08->n80 || (_wassert((wchar_t const*)L"groupOffset < fPattern->fFrameSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4A0), 0));
        (void)(nLocal4 >= 0 || (_wassert((wchar_t const*)L"groupOffset >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4A1), 0));
        nLocal2 = pArg1->pB8->an10[nLocal4];
        nLocal1 = pArg1->pB8->an10[nLocal4 + 1];
    }
    if (nLocal2 < 0)
        return sub_0000000143417A80(pArg3, pArg1->p20, 0, 1, pArg5);
    (void)(nLocal2 <= nLocal1 || (_wassert((wchar_t const*)L"s <= e", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4AA), 0));
    *pArg4 = nLocal1 - nLocal2;
    pArg3 = (Object_1433E1E30*)sub_0000000143417A80(pArg3, pArg1->p20, 0, 1, pArg5);
    if (pArg3)
    {
        long long nLocal5 = nLocal2 - pArg3->n20;
        if (nLocal5 >= 0 && nLocal5 <= (long long)pArg3->n1C)
            pArg3->n28 = (int)nLocal5;
        else
            sub_0000000143418570(pArg3, (void*)nLocal2);
    }
    return pArg3;
}
