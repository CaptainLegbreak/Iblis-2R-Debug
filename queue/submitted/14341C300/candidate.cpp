// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143417BE0;
struct Object_143419130;
struct Object_143419130_1;
struct Object_14341C300;
struct Object_14341C300_1;
struct Object_14341C300_2;
struct Object_14341C300
{
    int n00;                            // 0x00
};
struct Object_14341C300_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_14341C300_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x3C];
    void* p48;                          // 0x48
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
void* sub_0000000143419130(Object_143419130_1*, Object_143419130*, int*);   // 0x0000000143419130
char sub_000000014341EAB0(int);   // 0x000000014341EAB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014341C300
void* sub_000000014341C300(Object_14341C300_2* pArg1, Object_14341C300_1* pArg2, char nArg3, Object_14341C300* pArg4)
{
    pArg1 = (Object_14341C300_2*)sub_0000000143419130((Object_143419130_1*)pArg1, (Object_143419130*)pArg2, (int*)pArg4);
    if (nArg3 && sub_000000014341EAB0(pArg4->n00))
    {
        (long long)sub_0000000143417BE0((Object_143417BE0*)pArg1) < 0x7FFFFFFF || (_wassert(L"utext_nativeLength_58(dest) < 2147483647i32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x927), 0);
        int nLocal1 = (int)(long long)sub_0000000143417BE0((Object_143417BE0*)pArg1);
        void* pLocal2 = pArg2->p48;
        void* pLocal3 = sub_000000014533DA20((void*)((long long)(nLocal1 + 1) << 1));
        if (!pLocal3)
        {
            pArg4->n00 = 7;
        }
        else
        {
            long long nLocal4 = 0;
            for (; nLocal4 < (long long)nLocal1; ++nLocal4)
            {
                ((unsigned short*)pLocal3)[nLocal4] = ((unsigned short*)pLocal2)[nLocal4];
            }
            ((unsigned short*)pLocal3)[nLocal1] = 0;
            pArg1->p48 = pLocal3;
            pArg1->n08 |= 32;
        }
    }
    return pArg1;
}
