// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140C73220;
struct Object_140C73220
{
    void* p00;                          // 0x00
};

extern char g_00000001499CA440[];   // 0x00000001499CA440
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140C73220
bool sub_0000000140C73220(Object_140C73220* pArg1, ...)
{
    void* pLocal1 = (void*)208;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CA440, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
