// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IOChainParam;
struct IOChainParam
{
    void* ioChain;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOChainUnit {
struct New_14351A530
{
    New_14351A530(void*);                   // 0x000000014351A780
    char a00[24];
};

// 0x000000014351A530
void* Create_14351A530(IOChainParam* param, void* next)
{
    if (next)
    {
        SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOChainUnit.cpp", 21, (void*)"IOChainUnit::Create: The Chain unit must be the last unit in the IO chain.");
    }
    return new New_14351A530(param->ioChain);
}
}
