// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143532A10;
struct Object_143537C90;
struct Object_1435D22D0;
struct Object_1435D22D0_1;
struct OsMemoryTrackingStats;
struct Object_1435D18D0;
struct Object_1435D18D0_1;
struct Object_1435D18D0_2;
struct Object_1435D18D0_3;
struct Object_1435D18D0_4;
struct Object_1435D18D0_5;
struct Object_1435D18D0_6;
struct Object_1435D18D0_7;
struct Object_1435D18D0_8;
struct Object_1435D18D0
{
    Object_1435D18D0() = default; Object_1435D18D0(int);
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
    long long n18;                          // 0x18
    unsigned long long n20;                 // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
};
struct Object_1435D18D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435D18D0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1435D18D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1435D18D0_4
{
    void* _unk0x00[4];
};
struct Object_1435D18D0_5
{
    void* _unk0x00[3];
};
struct Object_1435D18D0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_1435D18D0_8
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
};
struct Object_1435D18D0_7
{
    Object_1435D18D0_8 a00[3];
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_0000000143532A10(Object_143532A10*, void*, void*, void*, int);   // 0x0000000143532A10
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143537C90(Object_143537C90*, void*, void*, void*, void*, int);   // 0x0000000143537C90
// iblis: differs the result is used here
bool sub_00000001435CD060(void*, int, void*, int, unsigned char, unsigned char, void*);   // 0x00000001435CD060
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001435D22D0(Object_1435D22D0*, long long, Object_1435D22D0_1*);   // 0x00000001435D22D0
void sub_00000001435D2750(void*, void*);   // 0x00000001435D2750
void* sub_00000001435D27A0(void*, void*, void*, void*);   // 0x00000001435D27A0
void* sub_00000001435D2850(OsMemoryTrackingStats*);   // 0x00000001435D2850
void sub_00000001435D28D0(void*);   // 0x00000001435D28D0
void* sub_00000001435D29B0(unsigned char*);   // 0x00000001435D29B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435D18D0
unsigned char sub_00000001435D18D0(void* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, void* pArg5, unsigned long long nArg6)
{
    Object_1435D18D0 tLocal1;
    sub_00000001435D2850((OsMemoryTrackingStats*)(&tLocal1));
    E8 nLocal2 = (E8)sub_00000001435D22D0((Object_1435D22D0*)pArg5, (unsigned long long)(unsigned int)(*(int*)&nArg6), (Object_1435D22D0_1*)(&tLocal1));
    if (nLocal2 != E8())
    {
        return (unsigned char)nLocal2;
    }
    if ((long long)(unsigned long long)nArg2 < tLocal1.n30)
    {
        return 4;
    }
    if (false)
    {
        sub_000000014041A880(&nArg6);
    }
    unsigned int nLocal3 = (unsigned int)(tLocal1.n08 * 6);
    unsigned int nLocal4 = (unsigned int)(tLocal1.n18 * 12);
    unsigned int nLocal5 = (unsigned int)(tLocal1.n28 * 3);
    void* pLocal6 = sub_0000000143532A10((Object_143532A10*)GetAllocator(), &((Object_1435D18D0_1*)((unsigned long long)nLocal3))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 139);
    void* pLocal7 = sub_0000000143532A10((Object_143532A10*)GetAllocator(), &((Object_1435D18D0_2*)((unsigned long long)nLocal4))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 140);
    void* pLocal8 = sub_0000000143532A10((Object_143532A10*)GetAllocator(), &((Object_1435D18D0_3*)((unsigned long long)nLocal5))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 141);
    Object_1435D18D0_4 tLocal9;
    Object_1435D18D0_5 tLocal10;
    sub_00000001435D2750(&tLocal9, sub_00000001435D27A0(&tLocal10, &pLocal6, &pLocal7, &pLocal8));
    void* pLocal11 = pArg5;
    nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal6, nLocal3, (char*)pLocal11 + tLocal1.n00, *(int*)((char*)&tLocal1 + 8), 0, 0, 0);
    while (nLocal2 == (E8)4)
    {
        nLocal3 <<= 1;
        pLocal6 = sub_0000000143537C90((Object_143537C90*)GetAllocator(), pLocal6, &((Object_1435D18D0_1*)((unsigned long long)nLocal3))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 157);
        nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal6, nLocal3, (char*)pLocal11 + tLocal1.n00, *(int*)((char*)&tLocal1 + 8), 0, 0, 0);
    }
    if (nLocal2 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 163, "Failed to apply patch: decode of ctrl block failed");
        }
        unsigned char nLocal12 = (unsigned char)nLocal2;
        sub_00000001435D28D0(&tLocal9);
        return (unsigned char)nLocal12;
    }
    nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal7, nLocal4, (char*)pLocal11 + tLocal1.n10, *(int*)((char*)&tLocal1 + 24), 0, 0, 0);
    while (nLocal2 == (E8)4)
    {
        nLocal4 *= 6;
        pLocal7 = sub_0000000143537C90((Object_143537C90*)GetAllocator(), pLocal7, &((Object_1435D18D0_2*)((unsigned long long)nLocal4))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 172);
        nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal7, nLocal4, (char*)pLocal11 + tLocal1.n10, *(int*)((char*)&tLocal1 + 24), 0, 0, 0);
    }
    if (nLocal2 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 178, "Failed to apply patch: decode of diff block failed");
        }
        unsigned char nLocal13 = (unsigned char)nLocal2;
        sub_00000001435D28D0(&tLocal9);
        return (unsigned char)nLocal13;
    }
    nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal8, nLocal5, (char*)pLocal11 + tLocal1.n20, *(int*)((char*)&tLocal1 + 40), 0, 0, 0);
    while (nLocal2 == (E8)4)
    {
        nLocal5 <<= 1;
        pLocal8 = sub_0000000143537C90((Object_143537C90*)GetAllocator(), pLocal8, &((Object_1435D18D0_3*)((unsigned long long)nLocal5))->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 187);
        nLocal2 = (E8)(unsigned char)sub_00000001435CD060(pLocal8, nLocal5, (char*)pLocal11 + tLocal1.n20, *(int*)((char*)&tLocal1 + 40), 0, 0, 0);
    }
    if (nLocal2 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 193, "Failed to apply patch: decode of extra block failed");
        }
        unsigned char nLocal14 = (unsigned char)nLocal2;
        sub_00000001435D28D0(&tLocal9);
        return (unsigned char)nLocal14;
    }
    void* pLocal15 = pArg1;
    void* pLocal16 = pArg3;
    long long nLocal17 = (unsigned long long)nArg4;
    long long nLocal18 = 0;
    void* pLocal19 = 0;
    Object_1435D18D0_6* pLocal20 = (Object_1435D18D0_6*)pLocal6;
    void* pLocal21 = pLocal7;
    void* pLocal22 = pLocal8;
    while (nLocal18 < tLocal1.n30)
    {
        Object_1435D18D0_7 tLocal23;
        ((long long*)((char*)&tLocal23 + 0))[0] = (long long)sub_00000001435D29B0((unsigned char*)pLocal20);
        ((long long*)((char*)&tLocal23 + 0))[1] = (long long)sub_00000001435D29B0(&pLocal20->n08);
        ((long long*)((char*)&tLocal23 + 0))[2] = (long long)sub_00000001435D29B0(&pLocal20->n10);
        pLocal20 = (Object_1435D18D0_6*)(&pLocal20->n18);
        if (nLocal18 + ((long long*)((char*)&tLocal23 + 0))[0] > tLocal1.n30)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 221, "Failed to apply patch: patch file is corrupt");
            }
            unsigned char nLocal24 = 8;
            sub_00000001435D28D0(&tLocal9);
            return (unsigned char)nLocal24;
        }
        memcpy((char*)pLocal15 + nLocal18, pLocal21, (unsigned long long)tLocal23.a00[0].n00);
        pLocal21 = (char*)pLocal21 + ((long long*)((char*)&tLocal23 + 0))[0];
        unsigned int nLocal25 = 0;
        for (; (long long)(unsigned long long)nLocal25 < ((long long*)((char*)&tLocal23 + 0))[0]; ++nLocal25)
        {
            if ((long long)(&((char*)pLocal19)[nLocal25]) >= 0 && (long long)(&((char*)pLocal19)[nLocal25]) < nLocal17)
            {
                ((unsigned char*)pLocal15)[(nLocal18 + (unsigned long long)nLocal25)] += ((unsigned char*)pLocal16)[(long long)(&((char*)pLocal19)[nLocal25])];
            }
        }
        nLocal18 += ((long long*)((char*)&tLocal23 + 0))[0];
        pLocal19 = (char*)pLocal19 + ((long long*)((char*)&tLocal23 + 0))[0];
        if (nLocal18 + ((long long*)((char*)&tLocal23 + 0))[1] > tLocal1.n30)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 245, "Failed to apply patch: patch file is corrupt");
            }
            unsigned char nLocal26 = 8;
            sub_00000001435D28D0(&tLocal9);
            return (unsigned char)nLocal26;
        }
        memcpy((char*)pLocal15 + nLocal18, pLocal22, (unsigned long long)tLocal23.a00[1].n00);
        pLocal22 = (char*)pLocal22 + ((long long*)((char*)&tLocal23 + 0))[1];
        nLocal18 += ((long long*)((char*)&tLocal23 + 0))[1];
        pLocal19 = (char*)pLocal19 + ((long long*)((char*)&tLocal23 + 0))[2];
    }
    unsigned char nLocal27 = 0;
    sub_00000001435D28D0(&tLocal9);
    return (unsigned char)nLocal27;
}
