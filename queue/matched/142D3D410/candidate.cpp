// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3D410;
struct Object_142D3D410
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};

extern char g_0000000149A61740[];   // 0x0000000149A61740
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140423E50(void*, void*, void*);   // 0x0000000140423E50

// 0x0000000142D3D410
void sub_0000000142D3D410(Object_142D3D410*** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&(**pArg1)->n170);
    sub_0000000140423E50(g_0000000149A61740, (void*)"Unable to load IBL spherical harmonics file! Has it been built?", &pLocal1);
}
