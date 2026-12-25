// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_1419BF7D0;
struct Object_1419BF7D0_1;
struct Object_1419BF7D0_2;
struct Object_1419BF7D0_3;
struct Object_1419BF7D0_4;
struct Object_1419BF7D0_5;
struct Object_1419BF7D0_6;
struct Object_1419BF7D0_7;
struct Object_1419C1560;
struct Object_1419C3C20;
struct Object_1419BF7D0_7
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0_6
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0_5
{
    void* _unk0x00[5];
};
struct Object_1419BF7D0_4
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0_3
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0_2
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0_1
{
    void* _unk0x00[4];
};
struct Object_1419BF7D0
{
    void* _unk0x00[4];
};
struct Object_1419C3C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    long long n28;                          // 0x28
};

void* sub_00000001419B0990(void*, void*, void*, void*);   // 0x00000001419B0990
void* sub_00000001419B2E10(void*, void*);   // 0x00000001419B2E10
void sub_00000001419B4B20(void*);   // 0x00000001419B4B20
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6420(void*, void*);   // 0x00000001419B6420
void* sub_00000001419B6490(void*, void*, void*);   // 0x00000001419B6490
bool sub_00000001419B66C0(void*, void*);   // 0x00000001419B66C0
void* sub_00000001419C1560(Object_1419C1560*);   // 0x00000001419C1560
void sub_00000001419C1950(void*, void*, void*);   // 0x00000001419C1950
void sub_00000001419C3550(void*);   // 0x00000001419C3550
void* sub_00000001419C3AC0(void*, void*);   // 0x00000001419C3AC0
void* sub_00000001419C3C20(Object_1419C3C20*);   // 0x00000001419C3C20
bool sub_00000001419C4170(void*);   // 0x00000001419C4170
void* sub_00000001419C4310(void*, void*);   // 0x00000001419C4310
void* sub_00000001419C4E60(void*);   // 0x00000001419C4E60
void sub_00000001419C50C0(void*, void*, void*);   // 0x00000001419C50C0
void* sub_00000001419C5490(void*);   // 0x00000001419C5490

// 0x00000001419BF7D0
void* sub_00000001419BF7D0(Object_1419C3C20* pArg1, void* pArg2, long long nArg3)
{
    Object_1419BF7D0 tLocal1;
    void* pLocal2 = sub_00000001419C3AC0(pArg1, &tLocal1);
    void* pLocal3 = sub_00000001419B6420(pArg2, pLocal2);
    sub_00000001419B4B60(&tLocal1);
    do
    {
        Object_1419BF7D0_1 tLocal4;
        void* pLocal5 = sub_00000001419C4310(pArg1, &tLocal4);
        void* pLocal6 = pArg2;
        bool bLocal7 = sub_00000001419B66C0(pLocal5, pLocal6);
        sub_00000001419B4B60(&tLocal4);
        if (bLocal7)
        {
        }
        else
        {
#line 2780 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector<bool> insert iterator outside range", "std::vector<bool,class std::allocator<bool> >::_Insert_x");
        }
    } while (0);
    bool bLocal8 = (unsigned long long)((long long)sub_00000001419C3C20(pArg1) - (long long)sub_00000001419C5490(pArg1)) < nArg3;
    if (nArg3 != 0)
    {
        if ((unsigned long long)((long long)sub_00000001419C4E60(pArg1) - (long long)sub_00000001419C5490(pArg1)) < nArg3)
            sub_00000001419C3550(pArg1);
        void* pLocal9 = &pArg1->n08;
        int nLocal10 = 0;
        sub_00000001419C50C0(pLocal9, sub_00000001419C1560((Object_1419C1560*)((long long)sub_00000001419C5490(pArg1) + nArg3)), &nLocal10);
        if (sub_00000001419C4170(pArg1))
            pArg1->n28 += nArg3;
        else
        {
            Object_1419BF7D0_2 tLocal11;
            sub_00000001419C4310(pArg1, &tLocal11);
            pArg1->n28 += nArg3;
            Object_1419BF7D0_3 tLocal12;
            Object_1419BF7D0_3* pLocal13 = &tLocal12;
            void* pLocal14 = sub_00000001419C4310(pArg1, pLocal13);
            Object_1419BF7D0_4 tLocal15;
            Object_1419BF7D0_4* pLocal16 = &tLocal15;
            void* pLocal17 = sub_00000001419B2E10(pLocal16, &tLocal11);
            Object_1419BF7D0_5 tLocal18;
            Object_1419BF7D0_5* pLocal19 = &tLocal18;
            Object_1419BF7D0_6 tLocal20;
            void* pLocal21 = sub_00000001419C3AC0(pArg1, &tLocal20);
            void* pLocal22 = sub_00000001419B6490(pLocal21, pLocal19, pLocal3);
            Object_1419BF7D0_7 tLocal23;
            sub_00000001419B0990(&tLocal23, pLocal22, pLocal17, pLocal14);
            sub_00000001419B4B60(&tLocal23);
            sub_00000001419B4B60(&tLocal20);
            sub_00000001419B4B60(&tLocal11);
        }
        long long nLocal24 = pArg1->n28;
        sub_00000001419C1950(pArg1, bLocal8 ? nullptr : pLocal3, (void*)nLocal24);
    }
    void* pLocal25 = pLocal3;
    sub_00000001419B4B20(pArg2);
    return pLocal25;
}
