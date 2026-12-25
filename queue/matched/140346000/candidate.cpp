// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140346000;
struct Object_140346000_1;
struct Object_140346000
{
    void* p00;                          // 0x00
    Object_140346000_1* p08;            // 0x08
};
struct Object_140346000_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149945070[];   // 0x0000000149945070
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140346000
bool sub_0000000140346000(Object_140346000* pArg1, ...)
{
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149945070, *(void*const*)pArg1->p00, *(void*const*)(&pArg1->p08->n08));
}
