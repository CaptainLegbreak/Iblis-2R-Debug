// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142FE3860;
struct Object_142FE3860
{
    void* p00;                          // 0x00
};

extern char g_0000000149A78738[];   // 0x0000000149A78738
bool sub_0000000141564470(D2AssertSite*, void*const&);   // 0x0000000141564470
void* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0

// 0x0000000142FE3860
bool sub_0000000142FE3860(Object_142FE3860* pArg1, ...)
{
    void* pLocal1 = sub_0000000142FDFCD0(pArg1->p00);
    return sub_0000000141564470((D2AssertSite*)g_0000000149A78738, *(void*const*)(&pLocal1));
}
