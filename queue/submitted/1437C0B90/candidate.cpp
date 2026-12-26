// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0AD0;
struct Object_1437C0B90;
struct Object_1437C0B90_1;
struct Object_1437C0B90_2;
struct Object_1437C0B90
{
    unsigned long long n00;             // 0x00
};
struct Object_1437C0B90_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1437C0B90_2
{
    long long _unk0x00[2];
};

extern char g_00000001482730B0[];   // 0x00000001482730B0
extern char g_0000000148273140[];   // 0x0000000148273140
void* sub_00000001437BF690(double);   // 0x00000001437BF690
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
int sub_00000001437BFA90(void*);   // 0x00000001437BFA90
Object_1437C0B90_2 sub_00000001437BFC40(void*, int);   // 0x00000001437BFC40
// iblis: differs it hands back a struct
bool sub_00000001437C0AD0(void*, int, Object_1437C0AD0*);   // 0x00000001437C0AD0
int sub_00000001437C16A0(void*);   // 0x00000001437C16A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437C0B90
int sub_00000001437C0B90(double fArg1, Object_1437C0B90* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001437BF690(fArg1);
    void* pLocal2 = (void*)((long long)pLocal1 & 0xFFFFFFFFFFFFFLL);
    int nLocal3 = (int)((unsigned long long)pLocal1 >> 52 & 0x7FF);
    if (!nLocal3 && !pLocal2)
    {
        pArg2->n00 = 0;
        return 0;
    }
    Object_1437C0B90_1 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_00000001437C0AD0(pLocal2, nLocal3, (Object_1437C0AD0*)(&tLocal5));
    if (nLocal4)
    {
        for (;;)
        {
            void* pLocal6 = sub_00000001437BF790((unsigned long long)tLocal5.p00);
            int nLocal7 = *(int*)((char*)&tLocal5 + 0) - *(int*)((char*)&pLocal6 + 0) * 10;
            if (nLocal7)
            {
                break;
            }
            tLocal5.p00 = pLocal6;
            ++tLocal5.n08;
        }
    }
    else
    {
        *(Object_1437C0B90_2*)(&tLocal5) = sub_00000001437BFC40(pLocal2, nLocal3);
    }
    pArg2->n00 = (unsigned long long)tLocal5.p00;
    int nLocal8 = tLocal5.n08;
    int nLocal9 = sub_00000001437BFA90(tLocal5.p00);
    nLocal8 = nLocal8 + nLocal9 - 1;
    if (nLocal9 < nArg3)
    {
        pArg2->n00 *= ((long long*)g_0000000148273140)[nArg3 - nLocal9];
    }
    else
    {
        if (nLocal9 > nArg3)
        {
            int nLocal10 = nLocal9 - nArg3 - 1;
            if (nLocal10 < sub_00000001437C16A0(g_0000000148273140))
            {
                nLocal10 >= 0 || (_wassert(L"index >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s.cpp", 742), 0);
                pArg2->n00 = pArg2->n00 / (unsigned long long)((long long*)g_0000000148273140)[((volatile unsigned long long)(long long)nLocal10)];
                unsigned char nLocal12 = (unsigned char)(pArg2->n00 % 10);
                pArg2->n00 = pArg2->n00 / 10;
                if (nLocal12 >= 5 && (nLocal8 < 308 || pArg2->n00 < (unsigned long long)((long long*)g_00000001482730B0)[nArg3 - 1]))
                {
                    (unsigned long long)((long long*)g_0000000148273140)[nArg3] / 10 <= pArg2->n00 && pArg2->n00 < (unsigned long long)((long long*)g_0000000148273140)[nArg3] || (_wassert(L"s_tens[digits] / 10 <= mantissa && mantissa < s_tens[digits]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s.cpp", 749), 0);
                    ++pArg2->n00;
                    if (nArg3 && pArg2->n00 == ((long long*)g_0000000148273140)[nArg3])
                    {
                        pArg2->n00 = pArg2->n00 / 10;
                        ++nLocal8;
                    }
                }
            }
            else
            {
                pArg2->n00 = 0;
            }
        }
    }
    return nLocal8;
}
