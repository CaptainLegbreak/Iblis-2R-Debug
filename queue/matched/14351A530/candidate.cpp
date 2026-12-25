// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351A530;
struct Object_14351A530
{
    void* p00;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOChainUnit {
struct New_14351A530
{
    New_14351A530(void*);   // 0x000000014351A780
    char a00[24];
};

// 0x000000014351A530
void* Create_14351A530(Object_14351A530* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOChainUnit.cpp", 21, (void*)"IOChainUnit::Create: The Chain unit must be the last unit in the IO chain.");
    }
    return new New_14351A530(pArg1->p00);
}
}
