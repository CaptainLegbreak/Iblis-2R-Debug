// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142FBCE40;
struct Object_142FBCE40
{
    void* p00;                          // 0x00
};

extern char g_0000000149A75908[];   // 0x0000000149A75908
void* sub_000000014106B460(void*);   // 0x000000014106B460
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_0000000141564470(D2AssertSite*, void*const&);   // 0x0000000141564470

// 0x0000000142FBCE40
bool sub_0000000142FBCE40(Object_142FBCE40* pArg1, ...)
{
    void* pLocal1 = sub_000000014106F540(sub_000000014106B460(pArg1->p00));
    return sub_0000000141564470((D2AssertSite*)g_0000000149A75908, *(void*const*)(&pLocal1));
}
