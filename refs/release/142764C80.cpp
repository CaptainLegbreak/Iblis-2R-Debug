// Starting point from Iblis-2R, Release 0x140EE82D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
#include <atomic>
#include <emmintrin.h>
#include <intrin.h>
extern int g_0000000141C48F60;

typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

// The count is a std::atomic: its post-decrement leaves an empty place on the stack that the plain intrinsic does not.
struct Shared_140FFEEA0
{
    virtual void Destroy(int nFlags);
    long volatile nRefs;                    // 0x08

    __forceinline void Release()
    {
        if ((*(std::atomic<int>*)&nRefs)-- == 1)
        {
            Destroy(0);
            if (g_0000000141CF8068)
                g_0000000141CF8068(this, 0);
            else
                sub_0000000140771F10(this, 0);
        }
    }
};
struct SharedPtr_140FFEEA0
{
    Shared_140FFEEA0* p;

    __forceinline SharedPtr_140FFEEA0() : p(nullptr) {}
    __forceinline ~SharedPtr_140FFEEA0()
    {
        if (p)
            p->Release();
    }
};

// Characters that need not end in a zero.
struct TextView_140FFEEA0
{
    const char* pText;                      // 0x00
    unsigned int nLength;                   // 0x08
};

struct Symbol_140FFEEA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08

    __forceinline Symbol_140FFEEA0() : p00(nullptr), n08(0) {}
};

// A function's name as the linker of the scripts writes it, and the symbol that belongs to it.
struct Mangled_140FFEEA0
{
    char szText[0x100];                     // 0x000
    SharedPtr_140FFEEA0 pLong;                      // 0x100: instead of the array when that is too small
    Symbol_140FFEEA0 tSymbol;                       // 0x108

    __forceinline Mangled_140FFEEA0() {}
};
bool sub_0000000140772C10(Mangled_140FFEEA0* pOut, const TextView_140FFEEA0* pScope, const TextView_140FFEEA0* pName);

// The two pieces of code of a built-in function: one that takes its arguments from the script's streams and calls the other.
struct Binding_140FFEEA0
{
    void* pUnpack;                          // 0x00
    void* pFunction;                        // 0x08
    int nIndex;                             // 0x10
};
struct Table_140776500;
extern Table_140776500* g_0000000141CF8038;
char sub_0000000140772A00(Table_140776500* pTable, const Symbol_140FFEEA0* pSymbol, const Binding_140FFEEA0* pBinding);

struct D2Args140FFE2A0Strc;
void sub_0000000140FFE2A0(D2Args140FFE2A0Strc* pArguments, void* pUnused, void (*pFunction)(int, void*, void*, void*));
void sub_0000000140FFD240();

bool sub_0000000140F8CC10();
bool sub_0000000140F8EE50();
bool sub_0000000140F90F10();
bool sub_00000001441F83D0();   // 0x00000001441F83D0
bool sub_0000000140F93520();
bool sub_0000000140FB4C60();
bool sub_0000000140F858F0();
bool sub_0000000140FB1CB0();
bool sub_0000000140F5E460();
bool sub_0000000140F56A10();
bool sub_0000000140F5B780();
bool sub_0000000140F433A0();
bool sub_000000014238F690();   // 0x000000014238F690
bool sub_00000001423BABC0();   // 0x00000001423BABC0
bool sub_0000000140F3A7E0();
bool sub_000000014236FDD0();   // 0x000000014236FDD0
bool sub_0000000140F69790();
bool sub_0000000140F97430();
bool sub_0000000140FFEEA0();
bool sub_0000000140FFF9A0();
bool sub_0000000140F951B0();

__forceinline bool Link(const TextView_140FFEEA0& tScope, const TextView_140FFEEA0& tName, const Binding_140FFEEA0& tBinding)
{
    Mangled_140FFEEA0 tMangled;
    if (!sub_0000000140772C10(&tMangled, &tScope, &tName))
        return false;
    return sub_0000000140772A00(g_0000000141CF8038, &tMangled.tSymbol, &tBinding) != 0;
}

// Gives the compiler of the scripts the code of all built-in functions, group by group. Stops at the first that fails.
// 0x0000000142764C80
bool sub_0000000142764C80()
{
    if (!sub_0000000140F8CC10())
        return false;
    if (!sub_0000000140F8EE50())
        return false;
    if (!sub_0000000140F90F10())
        return false;
    if (!sub_00000001441F83D0())
        return false;
    if (!sub_0000000140F93520())
        return false;
    if (!sub_0000000140FB4C60())
        return false;
    if (!sub_0000000140F858F0())
        return false;
    if (!sub_0000000140FB1CB0())
        return false;
    if (!sub_0000000140F5E460())
        return false;
    if (!sub_0000000140F56A10())
        return false;
    if (!sub_0000000140F5B780())
        return false;
    if (!sub_0000000140F433A0())
        return false;
    if (!sub_000000014238F690())
        return false;
    if (!sub_00000001423BABC0())
        return false;
    if (!sub_0000000140F3A7E0())
        return false;
    if (!sub_000000014236FDD0())
        return false;
    if (!sub_0000000140F69790())
        return false;
    if (!sub_0000000140F97430())
        return false;
    if (!sub_0000000140FFEEA0())
        return false;
    if (!sub_0000000140FFF9A0())
        return false;
    if (!Link(TextView_140FFEEA0{ "particleEvent", 13 }, TextView_140FFEEA0{ "kick_int_RandCtx_pCtxS", 22 }, Binding_140FFEEA0{ (void*)&sub_0000000140FFE2A0, (void*)&sub_0000000140FFD240, g_0000000141C48F60 }))
        return false;
    if (!sub_0000000140F951B0())
        return false;
    return true;
}
