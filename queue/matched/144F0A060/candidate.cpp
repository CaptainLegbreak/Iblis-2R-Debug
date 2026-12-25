// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object141945E30;
struct Object_1412CCED0;
struct Object_144F0A930;
struct Object_144F0A060;
struct Object_144F0A060_1;
struct Object_144F0A060_2;
struct Object_144F0A060_3;
struct Object_144F0A060_4;
struct Object_144F0A060_5;
struct Object_144F0A060
{
    long long _unk0x00[5];
};
struct Object_144F0A060_1
{
    long long _unk0x00[5];
};
struct Object_144F0A060_2
{
    long long _unk0x00[5];
};
struct Object_144F0A060_3
{
    long long _unk0x00[5];
};
struct Object_144F0A060_4
{
    long long _unk0x00[5];
};
struct Object_144F0A060_5
{
    long long _unk0x00[14];
};

extern char g_000000014935BDB7[];   // 0x000000014935BDB7
extern char g_000000014935BDB9[];   // 0x000000014935BDB9
extern char g_000000014935BDBA[];   // 0x000000014935BDBA
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
Object141945E30* sub_0000000144F0A200(void*);   // 0x0000000144F0A200
void* sub_0000000144F0A930(Object_144F0A930*);   // 0x0000000144F0A930
void DestroyRepeated(void*);   // 0x0000000144F0ABC0
void FreeBuffer_144F0ABF0(void*);   // 0x0000000144F0ABF0
void sub_0000000144F0AC20(Object_1412CCED0*);   // 0x0000000144F0AC20
void sub_0000000144F0AD30(void*, void*);   // 0x0000000144F0AD30
void sub_0000000144F0AD70(void*, void*);   // 0x0000000144F0AD70

// one object in the frame
struct Group_144F0A060_2
{
    unsigned char nLocal2;
    Object_144F0A060 tLocal3;
    Object_144F0A060_1 tLocal4;
    Object_144F0A060_2 tLocal5;
};

// 0x0000000144F0A060
void* sub_0000000144F0A060(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Group_144F0A060_2 tGroup2;

    sub_0000000144F0A930((Object_144F0A930*)(&tGroup2.nLocal2));
    tGroup2.nLocal2 = nArg4;
    sub_0000000144F0AD30(&tGroup2.tLocal3, pArg1);
    sub_0000000144F0AD70(&tGroup2.tLocal4, pArg2);
    sub_0000000140387B90((LootFilterString*)(&tGroup2.tLocal5), pArg3 ? pArg3 : g_000000014935BDB7);
    Object_144F0A060_3 tLocal6;
    sub_0000000140387B90((LootFilterString*)(&tLocal6), pArg5 ? pArg5 : (void*)"");
    Object_144F0A060_4 tLocal7;
    sub_0000000140387B90((LootFilterString*)(&tLocal7), pArg6 ? pArg6 : g_000000014935BDB9);
    Object_144F0A060_5 tLocal8;
    sub_0000000140387B90((LootFilterString*)(&tLocal8), pArg7 ? pArg7 : g_000000014935BDBA);
    void* pLocal1 = sub_0000000144F0A200(&tGroup2.nLocal2);
    sub_0000000144F0AC20((Object_1412CCED0*)(&tGroup2.nLocal2));
    DestroyRepeated(pArg1);
    FreeBuffer_144F0ABF0(pArg2);
    return pLocal1;
}
