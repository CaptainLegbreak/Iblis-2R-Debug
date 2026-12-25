// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14101E140;
struct Object_14106F570;
struct Object_142C98730;
struct Object_142CA0FA0;
struct Object_142D75860;
struct Object_142D760C0;
struct Object_142D7D230;
struct Object_142D7D230_1;
struct Object_142D7D230_2;
struct Object_142D7D230_3;
struct Object_142D7D230_4;
struct Object_142D7D230_5;
struct Object_142D7D230_6;
struct Object_142D7D230_7;
struct alignas(8) Object_142D7D230
{
    void* _unk0x00[2];
};
struct alignas(8) Object_142D7D230_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_142D7D230_2
{
    void* _unk0x00[3];
};
struct alignas(8) Object_142D7D230_3
{
    void* _unk0x00[3];
};
struct Object_142D7D230_4
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct alignas(8) Object_142D7D230_5
{
    long long _unk0x00[7];
};
struct alignas(8) Object_142D7D230_6
{
    long long _unk0x00[33];
};
struct Object_142D7D230_7
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6AA0[];   // 0x00000001479D6AA0
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_0000000142B241F0(void*, void*);   // 0x0000000142B241F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142C98730(Object_142C98730*);   // 0x0000000142C98730
void sub_0000000142CA0FA0(Object_142CA0FA0*);   // 0x0000000142CA0FA0
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
void sub_0000000142D760C0(Object_14106F570*, Object_142D760C0*);   // 0x0000000142D760C0
unsigned char CreateTextureDataFromFile(void*, void*);   // 0x0000000142D7AD00
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D8FDE0(void*);   // 0x0000000142D8FDE0
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D7D230
void ReloadTextureData(void* pArg1)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, 0);
    Object_142D7D230 tLocal2;
    sub_0000000142D8D6F0(&tLocal2, g_000000014B01C948, g_00000001479D0D27);
    Object_142D7D230_1 tLocal3;
    ZoneScoped((Object_14033A3B0*)(&tLocal3), g_00000001479D6AA0, 1);
    sub_0000000142D9C110(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    Object_142D7D230_2 tLocal4;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal4, pArg1);
    Object_142D7D230_3 tLocal5;
    if (sub_0000000142D8F520(&tLocal4, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal5)))
    {
        void* pLocal6;
        sub_0000000142C86FC0(&pLocal6, ((Object_142D7D230_4*)sub_0000000142D8FC30(&tLocal4))->pB8);
        ((Class_1412CFB90*)(&pLocal1))->operator=(&pLocal6);
        sub_00000001410668D0(&pLocal6);
    }
    sub_000000014101E140((Object_14101E140*)(&tLocal2));
    if (sub_0000000142B241F0(&pLocal1, 0))
    {
        sub_00000001410668D0(&pLocal1);
        return;
    }
    Object_142D7D230_5 tLocal7;
    sub_0000000142C98730((Object_142C98730*)(&tLocal7));
    Object_142D7D230_6 tLocal8;
    sub_0000000140F67B60(&tLocal8, &((Object_142D7D230_7*)sub_000000014106B4B0(&pLocal1))->n38);
    sub_0000000142D760C0((Object_14106F570*)(&tLocal7), (Object_142D760C0*)sub_0000000142D8FDE0(&pLocal1));
    if (CreateTextureDataFromFile(pArg1, &pLocal1))
    {
        sub_0000000142D75860((Object_142D75860*)(&tLocal7));
    }
    else
    {
        void* pLocal9 = sub_000000014106B4B0(&pLocal1);
        sub_0000000142D760C0((Object_14106F570*)pLocal9, (Object_142D760C0*)(&tLocal7));
        LogWrite("TextureCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x75B, "Failed to reload texture; keeping original values. %s", c_str(pArg1));
    }
    sub_0000000142CA0FA0((Object_142CA0FA0*)(&tLocal7));
    sub_00000001410668D0(&pLocal1);
}
