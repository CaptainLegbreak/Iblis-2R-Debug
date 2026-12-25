// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_1417AF490;
struct Object_1417AF490_1;
struct Object_1417AF490_1
{
    char _unk0x00[0x128];
};
struct Object_1417AF490
{
    char _unk0x00[0x8];
    Object_1417AF490_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001417A4E20(void*);   // 0x00000001417A4E20
void* sub_00000001417A6B50(void*, void*);   // 0x00000001417A6B50
void* sub_00000001417AC660(void*);   // 0x00000001417AC660
void sub_00000001417AC690(void*, void*, void*);   // 0x00000001417AC690

// 0x00000001417AF490
void sub_00000001417AF490(Object_1417AF490* pArg1)
{
    Object_1417AF490* pLocal1 = pArg1;
    Object_1417AF490_1** pLocal2 = (Object_1417AF490_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<struct VfxDefinitionComponent,struct EnttAllocator<struct VfxDefinitionComponent> >::pop_back");
        }
    } while (0);
    sub_00000001417AC690(pArg1, (char*)*pLocal2 - 296, *pLocal2);
    void* pLocal3 = sub_00000001417A4E20((char*)*pLocal2 - 296);
    void* pLocal4 = sub_00000001417AC660(pArg1);
    sub_00000001417A6B50(pLocal4, pLocal3);
    --*pLocal2;
}
