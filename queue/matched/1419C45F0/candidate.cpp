// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_1419C02F0_1;
struct Object_1419C2950;
struct Object_1419C3AC0;
struct Object_1419C4310_1;
struct Object_1419C45F0;
struct Object_1419C45F0_1;
struct Object_1419C45F0_10;
struct Object_1419C45F0_2;
struct Object_1419C45F0_3;
struct Object_1419C45F0_4;
struct Object_1419C45F0_5;
struct Object_1419C45F0_6;
struct Object_1419C45F0_7;
struct Object_1419C45F0_8;
struct Object_1419C45F0_9;
struct sub_00000001419C4310_This;
struct sub_00000001419C4310_Value;
struct sub_00000001419C4310_Value
{
    ~sub_00000001419C4310_Value();   // 0x00000001419B4B60
    // iblis: differs the destructor of the temporary
    void* _unk0x00[4];
};
struct sub_00000001419C4310_This
{
    sub_00000001419C4310_Value sub_00000001419C4310();   // 0x00000001419C4310
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_1419C45F0_10
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_9
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_8
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_7
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_6
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_5
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_4
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_3
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_2
{
    void* _unk0x00[4];
};
struct Object_1419C45F0_1
{
    void* _unk0x00[4];
};
struct Object_1419C45F0
{
    void* _unk0x00[4];
};
struct Object_1419C02F0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_00000001419B0750(void*, void*, void*, void*);   // 0x00000001419B0750
void* sub_00000001419B2C30(void*, void*);   // 0x00000001419B2C30
void* sub_00000001419B2E10(void*, void*);   // 0x00000001419B2E10
void sub_00000001419B4B20(void*);   // 0x00000001419B4B20
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
bool sub_00000001419B5A80(void*, void*);   // 0x00000001419B5A80
void* sub_00000001419B6420(void*, void*);   // 0x00000001419B6420
void* sub_00000001419B6490(void*, void*, void*);   // 0x00000001419B6490
bool sub_00000001419B66C0(void*, void*);   // 0x00000001419B66C0
void* sub_00000001419C02F0(Object_1419C02F0_1*, void*, void*);   // 0x00000001419C02F0
void sub_00000001419C1950(void*, void*, void*);   // 0x00000001419C1950
void sub_00000001419C2950(Object_1419C2950*, void*);   // 0x00000001419C2950
void* sub_00000001419C3AC0(Object_1419C3AC0*, void*);   // 0x00000001419C3AC0
void* sub_00000001419C4310(Object_1419C4310_1*, void*);   // 0x00000001419C4310

// 0x00000001419C45F0
void* sub_00000001419C45F0(Object_1419C02F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419C45F0 tLocal1;
    Object_1419C45F0* pLocal2 = &tLocal1;
    Object_1419C45F0_1 tLocal3;
    sub_00000001419C02F0(pArg1, &tLocal3, sub_00000001419B2C30(pLocal2, pArg3));
    Object_1419C45F0_2 tLocal4;
    Object_1419C45F0_2* pLocal5 = &tLocal4;
    Object_1419C45F0_3 tLocal6;
    sub_00000001419C02F0(pArg1, &tLocal6, sub_00000001419B2C30(pLocal5, pArg4));
    Object_1419C45F0_4 tLocal7;
    void* pLocal8 = sub_00000001419B6420(&tLocal3, sub_00000001419C3AC0((Object_1419C3AC0*)pArg1, &tLocal7));
    sub_00000001419B4B60(&tLocal7);
    if (sub_00000001419B5A80(&tLocal3, &tLocal6))
    {
        do
        {
            void* pLocal9;
            bool bLocal10 = sub_00000001419B66C0(&tLocal6, &tLocal3) && (pLocal9 = (void*)&static_cast<const sub_00000001419C4310_Value&>(((sub_00000001419C4310_This*)pArg1)->sub_00000001419C4310()), sub_00000001419B66C0(pLocal9, &tLocal6));
            if (bLocal10)
            {
            }
            else
            {
#line 2725 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
                STL_REPORT("vector<bool> erase iterator outside range", "std::vector<bool,class std::allocator<bool> >::erase");
            }
        } while (0);
        Object_1419C45F0_5 tLocal11;
        Object_1419C45F0_5* pLocal12 = &tLocal11;
        void* pLocal13 = sub_00000001419B2E10(pLocal12, &tLocal3);
        Object_1419C45F0_6 tLocal14;
        Object_1419C45F0_6* pLocal15 = &tLocal14;
        void* pLocal16 = sub_00000001419C4310((Object_1419C4310_1*)pArg1, pLocal15);
        Object_1419C45F0_7 tLocal17;
        Object_1419C45F0_7* pLocal18 = &tLocal17;
        void* pLocal19 = sub_00000001419B2E10(pLocal18, &tLocal6);
        Object_1419C45F0_8 tLocal20;
        sub_00000001419B0750(&tLocal20, pLocal19, pLocal16, pLocal13);
        Object_1419C45F0_9 tLocal21;
        void* pLocal22 = sub_00000001419B6420(&tLocal20, sub_00000001419C3AC0((Object_1419C3AC0*)pArg1, &tLocal21));
        sub_00000001419B4B60(&tLocal21);
        sub_00000001419C1950(pArg1, pLocal22, pArg1->p28);
        sub_00000001419C2950((Object_1419C2950*)pArg1, pLocal22);
        sub_00000001419B4B60(&tLocal20);
    }
    Object_1419C45F0_10 tLocal23;
    void* pLocal24 = sub_00000001419C3AC0((Object_1419C3AC0*)pArg1, &tLocal23);
    sub_00000001419B6490(pLocal24, pArg2, pLocal8);
    sub_00000001419B4B60(&tLocal23);
    sub_00000001419B4B60(&tLocal6);
    sub_00000001419B4B60(&tLocal3);
    sub_00000001419B4B20(pArg3);
    sub_00000001419B4B20(pArg4);
    return pArg2;
}
