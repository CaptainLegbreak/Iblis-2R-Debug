// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433F0790;
struct Object_1433F0790_1;
struct Object_1433F0790_2;
struct Object_1433F0790_3;
struct Object_1433F0790_4;
struct Object_143417BE0;
struct Object_1433F0790_4
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433F0790_3
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    short* p30;                             // 0x30
    Object_1433F0790_4* p38;                // 0x38
};
struct Object_1433F0790_2
{
    char _unk0x00[0x10];
    long long an10[1];                      // 0x10
};
struct Object_1433F0790_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    void* p88;                              // 0x88
};
struct Object_1433F0790
{
    char _unk0x00[0x8];
    Object_1433F0790_1* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1433F0790_3* p20;                // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x4A];
    char c82;                               // 0x82
    char _unk0x83[0x5];
    long long n88;                          // 0x88
    long long n90;                          // 0x90
    char _unk0x98[0x20];
    Object_1433F0790_2* pB8;                // 0xB8
    char _unk0xC0[0x7C];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
int sub_00000001433FE5C0(void*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(void*, void*, void*, void*, int, void*);   // 0x0000000143418AD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433F0790
void* sub_00000001433F0790(Object_1433F0790* pArg1, int nArg2, Object_143417BE0* pArg3, int* pArg4)
{
    if (sub_00000001433DF1F0(*pArg4))
        return nullptr;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg4 = pArg1->n13C;
        return nullptr;
    }
    void* pLocal1 = sub_0000000143417BE0(pArg3);
    if (!pArg1->c82)
    {
        *pArg4 = 0x10302;
        return (void*)(long long)sub_0000000143418AD0(pArg3, pLocal1, pLocal1, nullptr, 0, pArg4);
    }
    if (nArg2 < 0 || nArg2 > sub_00000001433FEE10(pArg1->p08->p88))
    {
        *pArg4 = 8;
        return (void*)(long long)sub_0000000143418AD0(pArg3, pLocal1, pLocal1, nullptr, 0, pArg4);
    }
    long long nLocal2;
    long long nLocal3;
    if (nArg2 == 0)
    {
        nLocal3 = pArg1->n88;
        nLocal2 = pArg1->n90;
    }
    else
    {
        void* pLocal4 = pArg1->p08->p88;
        int nLocal5 = sub_00000001433FE5C0(pLocal4, nArg2 - 1);
        (void)(nLocal5 < pArg1->p08->n80 || (_wassert((wchar_t const*)L"groupOffset < fPattern->fFrameSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4EF), 0));
        (void)(nLocal5 >= 0 || (_wassert((wchar_t const*)L"groupOffset >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4F0), 0));
        nLocal3 = pArg1->pB8->an10[nLocal5];
        nLocal2 = pArg1->pB8->an10[nLocal5 + 1];
    }
    if (nLocal3 < 0)
        return (void*)(long long)sub_0000000143418AD0(pArg3, pLocal1, pLocal1, nullptr, 0, pArg4);
    (void)(nLocal3 <= nLocal2 || (_wassert((wchar_t const*)L"s <= e", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4F9), 0));
    void* pLocal6;
    if (!pArg1->p20->p20 && pArg1->n30 == pArg1->p20->n10 && pArg1->n30 == (long long)pArg1->p20->n1C)
    {
        (void)(nLocal2 <= pArg1->n30 || (_wassert((wchar_t const*)L"e <= fInputLength", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4FD), 0));
        pLocal6 = (void*)(long long)sub_0000000143418AD0(pArg3, pLocal1, pLocal1, &pArg1->p20->p30[nLocal3], (int)(nLocal2 - nLocal3), pArg4);
    }
    else
    {
        int nLocal7;
        if (!pArg1->p20->p38->p48)
            nLocal7 = (int)(nLocal2 - nLocal3);
        else
        {
            int nLocal8 = 0;
            nLocal7 = sub_00000001434189F0(pArg1->p20, (void*)nLocal3, (void*)nLocal2, nullptr, 0, &nLocal8);
        }
        void* pLocal9 = sub_000000014533DA20((void*)((long long)(nLocal7 + 1) << 1));
        if (!pLocal9)
        {
            *pArg4 = 7;
            return nullptr;
        }
        sub_00000001434189F0(pArg1->p20, (void*)nLocal3, (void*)nLocal2, pLocal9, nLocal7 + 1, pArg4);
        pLocal6 = (void*)(long long)sub_0000000143418AD0(pArg3, pLocal1, pLocal1, pLocal9, nLocal7, pArg4);
        sub_000000014533DB30(pLocal9);
    }
    return pLocal6;
}
