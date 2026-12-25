// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_1405C3E40;
struct Object_1405C3E40
{
    void* p00;                          // 0x00
};

extern char g_00000001499683D8[];   // 0x00000001499683D8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001405A7F20(D2AssertSite*, char const*, void*const&);   // 0x00000001405A7F20

// 0x00000001405C3E40
bool sub_00000001405C3E40(Object_1405C3E40* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(pArg1->p00);
    return sub_00000001405A7F20((D2AssertSite*)g_00000001499683D8, "Duplicate BVT test case", *(void*const*)(&pLocal1));
}
