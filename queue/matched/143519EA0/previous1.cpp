// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143519EA0;
struct Object_143519EA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOARC4Unit {
struct New_143519EA0
{
    New_143519EA0(void*, void*, void*, void*);   // 0x000000014351A280
    char a00[312];
};

// 0x0000000143519EA0
void* Create_143519EA0(Object_143519EA0* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOARC4Unit.cpp", 22, (void*)"IOARC4Unit::Create: The ARC4 unit cannot be the last unit in the IO chain.");
    }
    return new New_143519EA0(pArg1->p00, pArg1->p08, pArg1->p10, pArg2);
}
}
