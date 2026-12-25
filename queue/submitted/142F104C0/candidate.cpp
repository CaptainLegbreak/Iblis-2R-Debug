// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142F104C0;
struct Object_142F104C0_1;
struct Object_142F104C0_2;
struct Object_142F104C0
{
    Object_142F104C0_2* p00;            // 0x00
};
struct Object_142F104C0_1
{
    Object_142F104C0* p00;              // 0x00
};
struct Object_142F104C0_2
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};

extern char g_0000000149A711A8[];   // 0x0000000149A711A8
bool sub_0000000141714A30(D2AssertSite*, char const*, void*const&);   // 0x0000000141714A30

// 0x0000000142F104C0
bool sub_0000000142F104C0(Object_142F104C0_1* pArg1, ...)
{
    return sub_0000000141714A30((D2AssertSite*)g_0000000149A711A8, "BlockForReadbackRequest was called with an invalid RenderTask!", *(void*const*)(&pArg1->p00->p00->n238));
}
