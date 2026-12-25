// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F0E40;
struct Object_1444F0E40_1;
struct Object_1444F0E40_2;
struct Object_1444F0E40_3;
struct Object_1444F0E40_4;
struct Object_1444F0E40_5;
struct Object_1444F0E40_6;
struct Object_1444F0E40_7;
struct Object_1444F0E40_8;
struct Object_1444F0E40_9;
struct Object_1444F0E40_10;
struct Object_1444F0E40_11;
struct Object_1444F0E40_12;
struct Object_1444F0E40_13;
struct Object_1444F0E40_14;
struct Object_1444F0E40_15;
struct Object_1444F0E40_16;
struct Object_1444F0E40_17;
struct Object_1444F0E40_1
{
    long long _unk0x00[864];
};
struct Object_1444F0E40_2
{
    char _unk0x00[576];
};
struct Object_1444F0E40
{
    char _unk0x00[0x201A0];
    Object_1444F0E40_1 a201A0[7];
    char _unk0x2BEA0[0x81C];
    Object_1444F0E40_2 a2C6BC[1];
};
struct Object_1444F0E40_3
{
    long long _unk0x00[11];
};
struct Object_1444F0E40_4
{
    long long _unk0x00[66];
};
struct Object_1444F0E40_5
{
    long long _unk0x00[396];
};
struct Object_1444F0E40_6
{
    long long _unk0x00[792];
};
struct Object_1444F0E40_7
{
    long long _unk0x00[6];
};
struct Object_1444F0E40_8
{
    long long _unk0x00[36];
};
struct Object_1444F0E40_9
{
    long long _unk0x00[216];
};
struct Object_1444F0E40_10
{
    long long _unk0x00[432];
};
struct Object_1444F0E40_11
{
    long long _unk0x00[3];
};
struct Object_1444F0E40_12
{
    long long _unk0x00[18];
};
struct Object_1444F0E40_13
{
    long long _unk0x00[36];
};
struct Object_1444F0E40_14
{
    char _unk0x00[0x3];
};
struct Object_1444F0E40_15
{
    char _unk0x00[0x12];
};
struct Object_1444F0E40_16
{
    int _unk0x00[27];
};
struct Object_1444F0E40_17
{
    long long _unk0x00[27];
};

extern char g_0000000148A47EC8[];   // 0x0000000148A47EC8
bool sub_00000001444ED710(int, int);   // 0x00000001444ED710
int sub_000000014450E050(void*, void*, void*);   // 0x000000014450E050

// 0x00000001444F0E40
void sub_00000001444F0E40(Object_1444F0E40* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->a201A0[(unsigned int)nArg2];
    void* pLocal2 = &pArg1->a2C6BC[(unsigned int)nArg2];
    int nLocal3 = 0;
    for (; nLocal3 < 2; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 2; ++nLocal4)
        {
            int nLocal5 = 0;
            for (; nLocal5 < 6; ++nLocal5)
            {
                int nLocal6 = 0;
                for (; nLocal6 < (!nLocal5 ? 3 : 6); ++nLocal6)
                {
                    sub_000000014450E050(g_0000000148A47EC8, (Object_1444F0E40_3*)((Object_1444F0E40_4*)((Object_1444F0E40_5*)(&((Object_1444F0E40_6*)pArg3)[nLocal3]) + nLocal4) + nLocal5) + nLocal6, (Object_1444F0E40_7*)((Object_1444F0E40_8*)((Object_1444F0E40_9*)(&((Object_1444F0E40_10*)pLocal1)[nLocal3]) + nLocal4) + nLocal5) + nLocal6);
                    ((int*)(&((void**)((Object_1444F0E40_3*)((Object_1444F0E40_4*)((Object_1444F0E40_5*)(&((Object_1444F0E40_6*)pArg3)[nLocal3]) + nLocal4) + nLocal5) + nLocal6))[0]))[1] = ((int*)((Object_1444F0E40_11*)((Object_1444F0E40_12*)(&((Object_1444F0E40_13*)pLocal2)[nLocal3]) + nLocal4) + nLocal5))[nLocal6] - ((int*)(&((void**)((Object_1444F0E40_3*)((Object_1444F0E40_4*)((Object_1444F0E40_5*)(&((Object_1444F0E40_6*)pArg3)[nLocal3]) + nLocal4) + nLocal5) + nLocal6))[0]))[0];
                    int nLocal7 = 0;
                    for (; nLocal7 < 3; ++nLocal7)
                    {
                        ((unsigned char*)((Object_1444F0E40_14*)((Object_1444F0E40_15*)((Object_1444F0E40_16*)(&((Object_1444F0E40_17*)pArg4)[nLocal3]) + nLocal4) + nLocal5) + nLocal6))[nLocal7] = (unsigned char)sub_00000001444ED710(((int*)((void**)((Object_1444F0E40_3*)((Object_1444F0E40_4*)((Object_1444F0E40_5*)(&((Object_1444F0E40_6*)pArg3)[nLocal3]) + nLocal4) + nLocal5) + nLocal6) + nLocal7))[0], ((int*)((void**)((Object_1444F0E40_3*)((Object_1444F0E40_4*)((Object_1444F0E40_5*)(&((Object_1444F0E40_6*)pArg3)[nLocal3]) + nLocal4) + nLocal5) + nLocal6) + nLocal7))[1]);
                    }
                }
            }
        }
    }
}
