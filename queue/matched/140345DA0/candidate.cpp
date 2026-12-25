// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140345DA0;
struct Object_140345DA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000149944F70[];   // 0x0000000149944F70
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
void* sub_00000001403480F0(void*);   // 0x00000001403480F0

// 0x0000000140345DA0
bool sub_0000000140345DA0(Object_140345DA0* pArg1, ...)
{
    void* pLocal1 = sub_00000001403480F0(pArg1->p08);
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149944F70, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
