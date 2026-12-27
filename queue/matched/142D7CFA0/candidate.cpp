// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_14101E140;
struct Object_14106F570;
struct Object_142D75CF0;
struct Object_142D8B9E0;
struct Object_142D8B9E0_1;
struct Object_142D8E260;
struct Object_142D9C3D0_1;
struct Object_142D7CFA0;
struct Object_142D7CFA0_1;
struct Object_142D7CFA0_2;
struct Object_142D7CFA0_3;
struct Object_142D7CFA0_4;
struct Object_142D7CFA0_5;
struct Object_142D7CFA0_6;
struct Object_142D7CFA0_7;
struct Object_142D7CFA0_8;
struct Object_142D7CFA0
{
    void* _unk0x00[2];
};
struct Object_142D7CFA0_1
{
    void* _unk0x00[2];
};
struct Object_142D7CFA0_2
{
    void* _unk0x00[3];
};
struct Object_142D7CFA0_3
{
    void* _unk0x00[4];
};
struct Object_142D7CFA0_4
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_142D7CFA0_5
{
    long long _unk0x00[1];
};
struct alignas(8) Object_142D7CFA0_6
{
    long long _unk0x00[33];
};
struct Object_142D7CFA0_7
{
    void* _unk0x00[2];
};
struct Object_142D7CFA0_8
{
    void* _unk0x00[2];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D64E8[];   // 0x00000001479D64E8
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C8F0[];   // 0x000000014B01C8F0
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
void sub_0000000142D82DA0(void*, void*);   // 0x0000000142D82DA0
void* sub_0000000142D8B9E0(Object_142D8B9E0*, void*, void*, Object_142D8B9E0_1*, void*);   // 0x0000000142D8B9E0
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
void sub_0000000142D8E0E0(void*);   // 0x0000000142D8E0E0
void sub_0000000142D8E260(Object_142D8E260*);   // 0x0000000142D8E260
void sub_0000000142D8ED70(void*);   // 0x0000000142D8ED70
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void sub_0000000142D9C3D0(Object_142D9C3D0_1*, void*);   // 0x0000000142D9C3D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern char g_00000001479D6460[];   // 0x00000001479D6460

// 0x0000000142D7CFA0
void UploadTextureDataFromFile(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, 0);
    Object_142D7CFA0 tLocal2;
    sub_0000000142D8D6F0(&tLocal2, g_000000014B01C948, g_00000001479D0D27);
    Object_142D7CFA0_1 tLocal3;
    ZoneScoped((Object_14033A3B0*)(&tLocal3), g_00000001479D6460, 1);
    sub_0000000142D9C110(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    Object_142D7CFA0_2 tLocal4;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal4, pArg1);
    Object_142D7CFA0_3 tLocal5;
    if (sub_0000000142D8F520(&tLocal4, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal5)))
    {
        void* pLocal6;
        sub_0000000142C86FC0(&pLocal6, ((Object_142D7CFA0_4*)sub_0000000142D8FC30(&tLocal4))->pB8);
        ((Class_1412CFB90*)(&pLocal1))->operator=(&pLocal6);
        sub_00000001410668D0(&pLocal6);
    }
    sub_000000014101E140((Object_14101E140*)(&tLocal2));
    if (!sub_000000014106B240(&pLocal1) || !sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal1)))
    {
        LogWrite("Texture", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x47F, "The texture array %s was deleted before it finished loading.", c_str(pArg1));
        sub_00000001410668D0(&pLocal1);
        return;
    }
    Object_142D7CFA0_5 tLocal7;
    sub_0000000142D8E0E0(&tLocal7);
    sub_0000000142CA16D0(&tLocal7, &pLocal1);
    Object_142D7CFA0_6 tLocal8;
    char aLocal9[224];
    sub_0000000142D82DA0(&tLocal8, sub_0000000142D8B9E0((Object_142D8B9E0*)aLocal9, &pLocal1, pArg1, (Object_142D8B9E0_1*)(&pArg3), pArg2));
    sub_0000000142D8E260((Object_142D8E260*)aLocal9);
    Object_142D7CFA0_7 tLocal10;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal10), g_000000014B01C8F0, g_00000001479D0D27);
    Object_142D7CFA0_8 tLocal11;
    ZoneScoped((Object_14033A3B0*)(&tLocal11), g_00000001479D64E8, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal10));
    sub_000000014033AAB0(&tLocal11);
    void* pLocal12 = sub_000000014106B4B0(&pLocal1);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal12, 1);
    sub_0000000142D9C3D0((Object_142D9C3D0_1*)g_000000014B01C8B0, &tLocal7);
    sub_00000001403AAEF0(&tLocal10);
    sub_0000000142D8ED70(&tLocal7);
    sub_00000001410668D0(&pLocal1);
}
