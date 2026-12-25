// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142DEB370;
struct Object_142DEB370
{
    void* p00;                          // 0x00
};

extern char g_0000000149A667B0[];   // 0x0000000149A667B0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000142DEB370
bool sub_0000000142DEB370(Object_142DEB370* pArg1, ...)
{
    void* pLocal1 = (void*)128;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A667B0, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
