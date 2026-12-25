// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_1419B6000;
struct Object_1419B6000_1;
struct Object_1419B6000_1
{
    void* _unk0x00[4];
};
struct Object_1419B6000
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6170(void*, void*);   // 0x00000001419B6170
void sub_00000001419B9850(void*, void*);   // 0x00000001419B9850
void* sub_00000001419C3AC0(void*, void*);   // 0x00000001419C3AC0

// 0x00000001419B6000
void* sub_00000001419B6000(Object_1419B6000* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (pArg3 < pArg1->p28)
        {
        }
        else
        {
#line 2610 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector<bool> subscript out of range", "std::vector<bool,class std::allocator<bool> >::operator []");
        }
    } while (0);
    Object_1419B6000_1 tLocal1;
    sub_00000001419C3AC0(pArg1, &tLocal1);
    sub_00000001419B9850(&tLocal1, pArg3);
    sub_00000001419B6170(&tLocal1, pArg2);
    sub_00000001419B4B60(&tLocal1);
    return pArg2;
}
