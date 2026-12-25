// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BD30;
struct Object_14346CCD0;
struct Object_14346CCD0_1;
struct Object_14346CCD0_1
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};
struct Object_14346CCD0
{
    char _unk0x00[0x8];
    Object_14346CCD0_1* p08;                // 0x08
};

extern void* g_000000014B079D18;   // 0x000000014B079D18
extern char g_000000014B079D28[];   // 0x000000014B079D28
void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void sub_000000014346CBF0(void*);   // 0x000000014346CBF0
void* sub_0000000145343FF0(void*, void*);   // 0x0000000145343FF0
void* sub_0000000145344090(void*, void*);   // 0x0000000145344090

// 0x000000014346CCD0
int sub_000000014346CCD0()
{
    int nLocal1 = 0;
    sub_000000014342BCD0(g_000000014B079D28);
    if (!g_000000014B079D18)
    {
        sub_000000014342BD30((Object_14342BD30*)g_000000014B079D28);
        return 0;
    }
    char cLocal2;
    do
    {
        cLocal2 = 0;
        int nLocal3 = -1;
        Object_14346CCD0* pLocal4;
        while (pLocal4 = (Object_14346CCD0*)sub_0000000145343FF0(g_000000014B079D18, &nLocal3))
        {
            Object_14346CCD0_1* pLocal5 = pLocal4->p08;
            if (pLocal5->n6C == 0)
            {
                ++nLocal1;
                cLocal2 = 1;
                sub_0000000145344090(g_000000014B079D18, pLocal4);
                sub_000000014346CBF0(pLocal5);
            }
        }
    } while (cLocal2);
    sub_000000014342BD30((Object_14342BD30*)g_000000014B079D28);
    return nLocal1;
}
