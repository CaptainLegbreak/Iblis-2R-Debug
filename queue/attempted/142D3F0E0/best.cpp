// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142D3F0E0;
struct Object_142D3F0E0_1;
struct Object_142D3F0E0_2;
struct Object_142D3F0E0
{
    Object_142D3F0E0_2* p00;            // 0x00
};
struct Object_142D3F0E0_1
{
    Object_142D3F0E0* p00;              // 0x00
};
struct Object_142D3F0E0_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

extern char g_0000000149A61700[];   // 0x0000000149A61700
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140A28D60(D2AssertSite*, char const*, void*const&);   // 0x0000000140A28D60

// 0x0000000142D3F0E0
bool sub_0000000142D3F0E0(Object_142D3F0E0_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p00->p00->nB8);
    return sub_0000000140A28D60((D2AssertSite*)g_0000000149A61700, "Unable to load IBL cubemap texture! Has it been built?", *(void*const*)(&pLocal1));
}
