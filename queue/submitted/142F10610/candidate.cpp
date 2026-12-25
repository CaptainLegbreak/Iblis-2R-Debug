// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F10610;
struct Object_142F10610_1;
struct Object_142F10610
{
    Object_142F10610_1* p00;            // 0x00
};
struct Object_142F10610_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149A71468[];   // 0x0000000149A71468
void sub_0000000142F07DE0(void*, void*, void*);   // 0x0000000142F07DE0

// 0x0000000142F10610
void sub_0000000142F10610(Object_142F10610* pArg1, ...)
{
    sub_0000000142F07DE0(g_0000000149A71468, (void*)"Only 32 simultaneous RenderTask fences are supported - bump sizeof m_fenceFlag to support more!", &pArg1->p00->n08);
}
