// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D2CC0;
struct Object_1443D2CC0_1;
struct Object_1443D2CC0_2;
struct Object_1443D2CC0_3;
struct Object_1443D2CC0_4;
struct Object_1443D2CC0_5;
struct Object_1443D2CC0_6;
struct Object_1443D2CC0_7;
struct Object_1443D2CC0_8;
struct Object_1443D2CC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1443D2CC0
{
    Object_1443D2CC0_1 a00[1];
};
struct Object_1443D2CC0_2
{
    long long _unk0x00[2];
};
struct Object_1443D2CC0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1443D2CC0_3
{
    Object_1443D2CC0_4 a00[1];
};
struct Object_1443D2CC0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1443D2CC0_5
{
    Object_1443D2CC0_6 a00[1];
};
struct Object_1443D2CC0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1443D2CC0_7
{
    Object_1443D2CC0_8 a00[1];
};

extern char g_0000000148A42DF0[];   // 0x0000000148A42DF0

// 0x00000001443D2CC0
void* sub_00000001443D2CC0(void* pArg1, void* pArg2)
{
    ((unsigned char*)pArg1)[0] = ((Object_1443D2CC0*)((Object_1443D2CC0_2*)g_0000000148A42DF0 + ((int*)pArg2)[0]))->a00[0].n00;
    ((unsigned char*)pArg1)[1] = ((Object_1443D2CC0_3*)((Object_1443D2CC0_2*)g_0000000148A42DF0 + ((int*)pArg2)[1]))->a00[1].n00;
    ((unsigned char*)pArg1)[2] = ((Object_1443D2CC0_5*)((Object_1443D2CC0_2*)g_0000000148A42DF0 + ((int*)pArg2)[2]))->a00[2].n00;
    ((unsigned char*)pArg1)[3] = ((Object_1443D2CC0_7*)((Object_1443D2CC0_2*)g_0000000148A42DF0 + ((int*)pArg2)[3]))->a00[3].n00;
    return pArg1;
}
