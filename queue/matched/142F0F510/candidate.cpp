// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0F510;
struct Object_142F0F510_1;
struct Object_142F0F510
{
    Object_142F0F510_1* p00;            // 0x00
};
struct Object_142F0F510_1
{
    char _unk0x00[0x5400];
    unsigned char n5400;                // 0x5400
};

extern char g_0000000149A70DA8[];   // 0x0000000149A70DA8
void sub_0000000142F06FC0(void*, void*, void*, void*);   // 0x0000000142F06FC0

// 0x0000000142F0F510
void sub_0000000142F0F510(Object_142F0F510* pArg1, ...)
{
    sub_0000000142F06FC0(g_0000000149A70DA8, (void*)"RenderGraph only supports a limited number of tasks!", &pArg1->p00->n5400, (void*)" ");
}
