// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_14067AB90;
struct Object_14067AB90
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};

// 0x000000014067AB90
void* sub_000000014067AB90(Object_14067AB90* pArg1, long long nArg2)
{
    Object_14067AB90* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> >,struct EnttAllocator<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> > > >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}
