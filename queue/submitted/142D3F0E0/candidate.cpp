// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AssertSite;
struct Object_142D3F0E0;
struct Object_142D3F0E0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

extern char g_0000000149A61700[];   // 0x0000000149A61700
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140A28D60(D2AssertSite*, char const*, void*const&);   // 0x0000000140A28D60

// 0x0000000142D3F0E0
void sub_0000000142D3F0E0(Object_142D3F0E0*** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&(**pArg1)->nB8);
    sub_0000000140A28D60((D2AssertSite*)g_0000000149A61700, (char const*)"Unable to load IBL cubemap texture! Has it been built?", *(void*const*)(&pLocal1));
}
