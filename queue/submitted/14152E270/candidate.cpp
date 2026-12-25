// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// The C++ library reports a failed check through _STL_VERIFY; the function names itself in the text.
extern "C" int _CrtDbgReport(int nType, const char* szFile, int nLine, const char* szModule, const char* szFormat, ...);   // 0x0000000143A6E8E0
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Object_14152E270;
struct Object_14152E270_1;
struct Object_14152E270_1
{
    char _unk0x00[0x550];
};
struct Object_14152E270
{
    char _unk0x00[0x8];
    Object_14152E270_1* p08;                // 0x08
    Object_14152E270_1* p10;                // 0x10
};

// 0x000000014152E270
void* sub_000000014152E270(Object_14152E270* pArg1, long long nArg2)
{
    Object_14152E270* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct PhysicsPartialRagdollDefinitionComponent,struct EnttAllocator<struct PhysicsPartialRagdollDefinitionComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}
