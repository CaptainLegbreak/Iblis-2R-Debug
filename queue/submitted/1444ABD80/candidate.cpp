// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444ABD80;
struct Object_1444ABD80_1;
struct Object_1444ABD80_2;
struct Object_1444ABD80_3;
struct Object_1444ABD80_4;
struct Object_1444ABD80_5;
struct Object_1444ABD80_6;
struct Object_1444ABD80_7;
struct Object_1444ABD80_8;
struct Object_1444ABD80_9;
struct Object_1444ABD80_10;
struct Object_1444ABD80_11;
struct Object_1444ABD80_12;
struct Object_1444ABD80
{
    char _unk0x00[0x3];
};
struct Object_1444ABD80_1
{
    char _unk0x00[0x12];
};
struct Object_1444ABD80_2
{
    int _unk0x00[27];
};
struct Object_1444ABD80_3
{
    long long _unk0x00[27];
};
struct Object_1444ABD80_4
{
    long long _unk0x00[54];
};
struct Object_1444ABD80_5
{
    long long _unk0x00[2];
};
struct Object_1444ABD80_6
{
    long long _unk0x00[6];
};
struct Object_1444ABD80_7
{
    long long _unk0x00[36];
};
struct Object_1444ABD80_8
{
    long long _unk0x00[72];
};
struct Object_1444ABD80_9
{
    long long _unk0x00[432];
};
struct Object_1444ABD80_10
{
    long long _unk0x00[864];
};
struct Object_1444ABD80_11
{
    long long _unk0x00[1728];
};
struct Object_1444ABD80_12
{
    long long _unk0x00[6];
};

extern char g_0000000148A47EC8[];   // 0x0000000148A47EC8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B5460(void*, void*);   // 0x00000001443B5460
void sub_00000001444C8E00(void*, void*, void*);   // 0x00000001444C8E00
void sub_00000001444C8E40(void*, void*, void*);   // 0x00000001444C8E40

// 0x00000001444ABD80
void sub_00000001444ABD80(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    for (; nLocal1 <= 3; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            int nLocal3 = 0;
            for (; nLocal3 < 2; ++nLocal3)
            {
                int nLocal4 = 0;
                for (; nLocal4 < 6; ++nLocal4)
                {
                    int nLocal5 = 0;
                    for (; nLocal5 < (!nLocal4 ? 3 : 6); ++nLocal5)
                    {
                        Object_1444ABD80_5 tLocal6;
                        sub_00000001443B5460((Object_1444ABD80*)((Object_1444ABD80_1*)((Object_1444ABD80_2*)((Object_1444ABD80_3*)(&((Object_1444ABD80_4*)pArg2)[nLocal1]) + nLocal2) + nLocal3) + nLocal4) + nLocal5, &tLocal6);
                        sub_00000001444C8E00((Object_1444ABD80_6*)(&((Object_1444ABD80_7*)((Object_1444ABD80_8*)((Object_1444ABD80_9*)((Object_1444ABD80_10*)(&((Object_1444ABD80_11*)pArg1)[nLocal1]) + nLocal2) + nLocal3) + nLocal4))[0]) + nLocal5, &tLocal6, g_0000000148A47EC8);
                        sub_00000001444C8E40((Object_1444ABD80_12*)(&((Object_1444ABD80_7*)((Object_1444ABD80_8*)((Object_1444ABD80_9*)((Object_1444ABD80_10*)(&((Object_1444ABD80_11*)pArg1)[nLocal1]) + nLocal2) + nLocal3) + nLocal4))[1]) + nLocal5, &tLocal6, g_0000000148A47EC8);
                        ((int*)((Object_1444ABD80_6*)(&((Object_1444ABD80_7*)((Object_1444ABD80_8*)((Object_1444ABD80_9*)((Object_1444ABD80_10*)(&((Object_1444ABD80_11*)pArg1)[nLocal1]) + nLocal2) + nLocal3) + nLocal4))[0]) + nLocal5))[11] == ((int*)((Object_1444ABD80_12*)(&((Object_1444ABD80_7*)((Object_1444ABD80_8*)((Object_1444ABD80_9*)((Object_1444ABD80_10*)(&((Object_1444ABD80_11*)pArg1)[nLocal1]) + nLocal2) + nLocal3) + nLocal4))[1]) + nLocal5))[11] || (_wassert(L"c[t][i][j][k][0][l][EOB_TOKEN] == c[t][i][j][k][1][l][EOB_TOKEN]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rd.c", 105), 0);
                    }
                }
            }
        }
    }
}
