// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_14068B8C0;
struct Object_14068B8C0_1;
struct Object_14068B8C0_1
{
    char _unk0x00[0x4];
};
struct Object_14068B8C0
{
    char _unk0x00[0x8];
    Object_14068B8C0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_000000014066D250(void*);   // 0x000000014066D250
void sub_0000000140671060(void*, void*);   // 0x0000000140671060
void* sub_0000000140681870(void*);   // 0x0000000140681870
void sub_0000000140681DB0(void*, void*, void*);   // 0x0000000140681DB0

// 0x000000014068B8C0
void sub_000000014068B8C0(Object_14068B8C0* pArg1)
{
    Object_14068B8C0* pLocal1 = pArg1;
    Object_14068B8C0_1** pLocal2 = (Object_14068B8C0_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::pop_back");
        }
    } while (0);
    sub_0000000140681DB0(pArg1, (char*)*pLocal2 - 4, *pLocal2);
    void* pLocal3 = sub_000000014066D250((char*)*pLocal2 - 4);
    void* pLocal4 = sub_0000000140681870(pArg1);
    sub_0000000140671060(pLocal4, pLocal3);
    --*pLocal2;
}
