// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F0120_2;
struct Object_1444ABB90;
struct Object_1444ABB90_1;
struct Object_1444ABB90_2;
struct Object_1444ABB90_3;
struct Object_1444ABB90_4;
struct Object_1444ABB90_5;
struct Object_1444ABB90_6;
struct Object_1444ABB90_7;
struct Object_1444ABB90_8;
struct Object_1444ABB90_9;
struct Object_1444ABB90_10;
struct Object_1444ABB90_11;
struct Object_1444ABB90_12;
struct Object_1444ABB90_13;
struct Object_1444ABB90_2
{
    long long _unk0x00[50];
};
struct Object_1444ABB90_7
{
    long long _unk0x00[50];
};
struct Object_1444ABB90_12
{
    int _unk0x00[3];
};
struct Object_1444ABB90
{
    char _unk0x00[0x29F78];
    void* p29F78;                       // 0x29F78
    char _unk0x29F80[0x912A0];
    unsigned char nBB220;               // 0xBB220
    char _unk0xBB221[0x97];
    Object_1444ABB90_7 aBB2B8[2];
    Object_1444ABB90_2 aBB5D8[10];
    Object_1444ABB90_12 aBC578[1];
};
struct Object_1444ABB90_1
{
    long long _unk0x00[5];
};
struct Object_1444ABB90_3
{
    char _unk0x00[0x9];
};
struct Object_1444ABB90_4
{
    char _unk0x00[0x5A];
};
struct Object_1444ABB90_5
{
    char _unk0x00[0x9];
};
struct Object_1444ABB90_6
{
    long long _unk0x00[5];
};
struct Object_1444ABB90_8
{
    char _unk0x00[0x9];
};
struct Object_1444ABB90_9
{
    long long _unk0x00[5];
};
struct Object_1444ABB90_11
{
    char _unk0x00[0x9];
};
struct Object_1444ABB90_13
{
    char _unk0x00[0x2];
};
struct Object_1444ABB90_10
{
    char _unk0x00[0x24];
    Object_1444ABB90_11 a24[207];
    char _unk0x76B[0x3];
    Object_1444ABB90_13 a76E[1];
};

extern Object_1444F0120_2 g_0000000148A30870[];   // 0x0000000148A30870
extern char g_0000000148A308D0[];   // 0x0000000148A308D0
extern char vp9_switchable_interp_tree[];   // 0x0000000148A30C54
// iblis: differs the types here are placeholders, and the code is the same
void vp9_cost_tokens(void*, void*, void*);   // 0x00000001444C8E00

extern char vp9_intra_mode_tree[];   // 0x0000000148A30C88
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001444ABB90
void sub_00000001444ABB90(Object_1444ABB90* pArg1)
{
    Object_1444ABB90_10* pLocal1 = (Object_1444ABB90_10*)pArg1->p29F78;
    int nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 10; ++nLocal3)
        {
            vp9_cost_tokens((Object_1444ABB90_1*)(&pArg1->aBB5D8[nLocal2]) + nLocal3, (Object_1444ABB90_3*)((Object_1444ABB90_4*)g_0000000148A308D0 + nLocal2) + nLocal3, vp9_intra_mode_tree);
        }
    }
    vp9_cost_tokens(&pArg1->nBB220, &((Object_1444ABB90_5*)pLocal1)[1], vp9_intra_mode_tree);
    nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        vp9_cost_tokens((Object_1444ABB90_6*)(&pArg1->aBB2B8[0]) + nLocal2, (Object_1444ABB90_8*)g_0000000148A30870 + nLocal2, vp9_intra_mode_tree);
        vp9_cost_tokens((Object_1444ABB90_9*)(&pArg1->aBB2B8[1]) + nLocal2, &pLocal1->a24[nLocal2], vp9_intra_mode_tree);
    }
    nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        vp9_cost_tokens(&pArg1->aBC578[nLocal2], &pLocal1->a76E[nLocal2], vp9_switchable_interp_tree);
    }
}
