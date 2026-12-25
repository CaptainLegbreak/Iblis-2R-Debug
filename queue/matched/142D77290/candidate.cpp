// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E140;
struct Object_142D77290;
struct Object_142D77290_1;
struct Object_142D77290_2;
struct Object_142D77290_3;
struct Object_142D77290_4;
struct Object_142D77290_5;
struct Object_142D88630_Arg1;
struct Object_142D88630_Arg2;
struct TextureCache;
struct Object_142D88630_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142D88630_Arg1
{
    char _unk0x00[0x18];
};
struct Object_142D77290_5
{
    void* _unk0x00[3];
};
struct Object_142D77290_4
{
    void* _unk0x00[3];
};
struct Object_142D77290_3
{
    void* _unk0x00[3];
};
struct Object_142D77290_2
{
    void* _unk0x00[3];
};
struct Object_142D77290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142D77290
{
    void* _unk0x00[2];
};
struct Object_14101E140
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6DB8[];   // 0x00000001479D6DB8
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
bool sub_0000000142D88630(Object_142D88630_Arg1, Object_142D88630_Arg2, unsigned char);   // 0x0000000142D88630
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
void* sub_0000000142D996B0(void*, void*);   // 0x0000000142D996B0
void* sub_0000000142D997B0(void*, void*);   // 0x0000000142D997B0
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110

// 0x0000000142D77290
bool AreAnyTexturesStreaming(TextureCache* pArg1)
{
    Object_14101E140 tLocal1;
    sub_0000000142D8D6F0(&tLocal1, g_000000014B01C948, g_00000001479D0D27);
    Object_142D77290 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_00000001479D6DB8, 1);
    sub_0000000142D9C110(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    Object_142D77290_1 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    Object_142D77290_2 tLocal6;
    Object_142D77290_3 tLocal7;
    tLocal7 = *(Object_142D77290_3*)sub_0000000142D997B0(g_000000014B01C9D8, &tLocal6);
    Object_142D77290_3 tLocal8;
    tLocal8 = tLocal7;
    Object_142D77290_4 tLocal9;
    Object_142D77290_5 tLocal10;
    tLocal10 = *(Object_142D77290_5*)sub_0000000142D996B0(g_000000014B01C9D8, &tLocal9);
    Object_142D77290_5 tLocal11;
    tLocal11 = tLocal10;
    bool bLocal12 = sub_0000000142D88630(*(Object_142D88630_Arg1*)(&tLocal11), *(Object_142D88630_Arg2*)(&tLocal8), nLocal5);
    sub_000000014101E140(&tLocal1);
    return bLocal12;
}
