// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_141784720;
struct Object_141784720_1;
struct Object_141784720
{
    Object_141784720_1* p00;            // 0x00
};
struct Object_141784720_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

extern char g_0000000149A231C0[];   // 0x0000000149A231C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000141714A30(D2AssertSite*, char const*, void*const&);   // 0x0000000141714A30

// 0x0000000141784720
bool sub_0000000141784720(Object_141784720* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p00->n90);
    return sub_0000000141714A30((D2AssertSite*)g_0000000149A231C0, "Trying to release a definition which still has live instances!", *(void*const*)(&pLocal1));
}
