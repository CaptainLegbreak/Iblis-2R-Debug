// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FABB0;
struct Object_1434FABB0_1;
struct Object_14351D080;
struct Object_14351D080
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434FA7B0(void*);   // 0x00000001434FA7B0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOStreamUnit {
struct Val_14351D080_0
{
    Val_14351D080_0(Object_1434FABB0_1*);   // 0x00000001434FABB0
    Val_14351D080_0(const Val_14351D080_0&);   // 0x0000000000000001
    ~Val_14351D080_0();   // 0x0000000000000002
    void* a00;
};
struct New_14351D080
{
    New_14351D080(Val_14351D080_0);   // 0x000000014351D330
    char a00[32];
};

// 0x000000014351D080
void* Create_14351D080(Object_14351D080* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOStreamUnit.cpp", 17, (void*)"IOStreamUnit::Create: The Stream unit needs to be the final unit in the chain.");
    }
    return new New_14351D080(Val_14351D080_0((Object_1434FABB0_1*)sub_00000001434FA7B0(&pArg1->n00)));
}
}
