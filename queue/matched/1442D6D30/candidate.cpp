// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D6D30;
struct Object_1442D6D30_1;
struct Object_1442D6D30_2;
struct Object_1442D6D30_3;
struct Object_1442D6D30_4;
struct Object_1442D6D30_5;
struct Object_1442D6D30
{
    long long _unk0x00[6];
};
struct Object_1442D6D30_1
{
    long long _unk0x00[18];
};
struct Object_1442D6D30_2
{
    long long _unk0x00[144];
};
struct Object_1442D6D30_3
{
    char _unk0x00[0xB];
};
struct Object_1442D6D30_4
{
    char _unk0x00[0x21];
};
struct Object_1442D6D30_5
{
    long long _unk0x00[33];
};

extern char g_0000000148A38CE8[];   // 0x0000000148A38CE8
void sub_00000001443CF570(void*, void*, void*);   // 0x00000001443CF570
void sub_00000001443CF5B0(void*, void*, void*, int);   // 0x00000001443CF5B0

// 0x00000001442D6D30
void sub_00000001442D6D30(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 8; ++nLocal2)
        {
            int nLocal3 = 0;
            for (; nLocal3 < 3; ++nLocal3)
            {
                if (!nLocal3 && nLocal2 > !nLocal1)
                {
                    sub_00000001443CF5B0((Object_1442D6D30*)((Object_1442D6D30_1*)(&((Object_1442D6D30_2*)pArg1)[nLocal1]) + nLocal2) + nLocal3, (Object_1442D6D30_3*)((Object_1442D6D30_4*)(&((Object_1442D6D30_5*)pArg2)[nLocal1]) + nLocal2) + nLocal3, g_0000000148A38CE8, 2);
                }
                else
                {
                    sub_00000001443CF570((Object_1442D6D30*)((Object_1442D6D30_1*)(&((Object_1442D6D30_2*)pArg1)[nLocal1]) + nLocal2) + nLocal3, (Object_1442D6D30_3*)((Object_1442D6D30_4*)(&((Object_1442D6D30_5*)pArg2)[nLocal1]) + nLocal2) + nLocal3, g_0000000148A38CE8);
                }
            }
        }
    }
}
