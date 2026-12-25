// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14101E140;
struct Object_142D8F730;
struct Object_142D7E5C0;
struct Object_142D7E5C0_1;
struct Object_142D7E5C0_2;
struct Object_142D7E5C0_3;
struct Object_142D7E5C0_4;
struct Object_142D7E5C0_5;
struct Object_142D7E5C0_6;
struct Object_142D7E5C0_7;
struct Object_142D7E5C0_8;
struct Object_142D7E5C0_9;
struct Object_142D7E5C0_10;
struct Object_142D7E5C0_11;
struct Object_142D7E5C0
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_1
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_2
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_3
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_4
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_5
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142D7E5C0_6
{
    void* _unk0x00[24];
};
struct Object_142D7E5C0_7
{
    void* p00;                          // 0x00
};
struct Object_142D7E5C0_8
{
    void* _unk0x00[24];
};
struct Object_142D7E5C0_9
{
    void* _unk0x00[2];
};
struct Object_142D7E5C0_10
{
    void* _unk0x00[3];
};
struct Object_142D7E5C0_11
{
    long long _unk0x00[24];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D70B8[];   // 0x00000001479D70B8
extern char g_00000001479D70E0[];   // 0x00000001479D70E0
extern char g_00000001479D7108[];   // 0x00000001479D7108
extern char g_00000001479D7130[];   // 0x00000001479D7130
extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9C8[];   // 0x000000014B01C9C8
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
bool sub_0000000142D83100(void*, void*);   // 0x0000000142D83100
void* sub_0000000142D83DB0(void*, void*, void*);   // 0x0000000142D83DB0
void* sub_0000000142D84250(void*, void*, void*);   // 0x0000000142D84250
void* sub_0000000142D86390(void*);   // 0x0000000142D86390
void sub_0000000142D8B740(void*, void*);   // 0x0000000142D8B740
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
void* sub_0000000142D8F730(Object_142D8F730*, void*);   // 0x0000000142D8F730
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D7E5C0
void* sub_0000000142D7E5C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142D7E5C0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479D70B8, 1);
    void* pLocal2;
    sub_0000000142C86FC0(&pLocal2, 0);
    void* pLocal3 = pArg2;
    void* pLocal4;
    sub_0000000142D8B740(&pLocal4, &pLocal3);
    Object_142D7E5C0_1 tLocal5;
    sub_0000000142D8D6F0(&tLocal5, g_000000014B01C948, g_00000001479D0D27);
    Object_142D7E5C0_2 tLocal6;
    tracy::ZoneScoped(&tLocal6, g_00000001479D70E0, 1);
    sub_0000000142D9C110(&tLocal5);
    sub_000000014033AAB0(&tLocal6);
    void* pLocal7;
    ((Class_1412CFB90*)(&pLocal2))->operator=(sub_0000000142D83DB0(&pLocal4, &pLocal7, &tLocal5));
    sub_00000001410668D0(&pLocal7);
    if (sub_0000000142D83100(&pLocal2, 0))
    {
        sub_00000001412AEB50(pArg1, &pLocal2);
        sub_000000014101E140((Object_14101E140*)(&tLocal5));
        sub_00000001410668D0(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return pArg1;
    }
    sub_000000014101E140((Object_14101E140*)(&tLocal5));
    Object_142D7E5C0_3 tLocal8;
    sub_000000014101AC30(&tLocal8, g_000000014B01C948, g_00000001479D0D27);
    Object_142D7E5C0_4 tLocal9;
    tracy::ZoneScoped(&tLocal9, g_00000001479D7108, 1);
    sub_000000014102B350(&tLocal8);
    sub_000000014033AAB0(&tLocal9);
    void* pLocal10;
    ((Class_1412CFB90*)(&pLocal2))->operator=(sub_0000000142D84250(&pLocal4, &pLocal10, &tLocal8));
    sub_00000001410668D0(&pLocal10);
    if (sub_0000000142D83100(&pLocal2, 0))
    {
        sub_00000001412AEB50(pArg1, &pLocal2);
        sub_000000014101E2A0(&tLocal8);
        sub_00000001410668D0(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return pArg1;
    }
    unsigned char nLocal11;
    sub_0000000140947140(&nLocal11, pLocal3, (void*)"TextureData");
    void* pLocal12;
    sub_0000000142C86FC0(&pLocal12, sub_0000000142D86390(g_000000014B01C918));
    ((Class_1412CFB90*)(&pLocal2))->operator=(&pLocal12);
    sub_00000001410668D0(&pLocal12);
    void* pLocal13 = pLocal3;
    sub_00000001404B6580(&((Object_142D7E5C0_5*)sub_000000014106B4B0(&pLocal2))->n38, pLocal13);
    unsigned char nLocal15;
    void* pLocal14 = sub_0000000140335370(&nLocal15);
    void* pLocal16 = pLocal3;
    Object_142D7E5C0_6 tLocal17;
    sub_0000000140354F20(&tLocal17, pLocal16, pLocal14);
    ((Object_142D7E5C0_7*)sub_0000000142D8F730((Object_142D8F730*)g_000000014B01C9D8, &tLocal17))->p00 = 0;
    FreeBuffer(*(Buffer*)(&tLocal17));
    sub_0000000140948F80(&nLocal11);
    sub_000000014101E2A0(&tLocal8);
    void* pLocal18 = pArg3;
    unsigned char nLocal20;
    void* pLocal19 = sub_0000000140335370(&nLocal20);
    void* pLocal21 = pLocal3;
    Object_142D7E5C0_8 tLocal22;
    sub_0000000140354F20(&tLocal22, pLocal21, pLocal19);
    unsigned char nLocal23 = (unsigned char)((bool (*)(void*, void*))pLocal18)(&tLocal22, &pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal22));
    if (!nLocal23)
    {
        LogWrite("Textures", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x9CF, "Failed to create texture %s", pLocal3);
        Object_142D7E5C0_9 tLocal24;
        sub_000000014101AC30(&tLocal24, g_000000014B01C948, g_00000001479D0D27);
        Object_142D7E5C0_10 tLocal25;
        tracy::ZoneScoped(&tLocal25, g_00000001479D7130, 1);
        sub_000000014102B350(&tLocal24);
        sub_000000014033AAB0(&tLocal25);
        void* pLocal26 = sub_0000000142B58980(g_000000014B01C9C8);
        unsigned char nLocal28;
        void* pLocal27 = sub_0000000140335370(&nLocal28);
        void* pLocal29 = pLocal3;
        Object_142D7E5C0_11 tLocal30;
        sub_0000000140354F20(&tLocal30, pLocal29, pLocal27);
        ((Object_142D7E5C0_7*)sub_0000000142D8F730((Object_142D8F730*)g_000000014B01C9D8, &tLocal30))->p00 = pLocal26;
        FreeBuffer(*(Buffer*)(&tLocal30));
        sub_00000001410625B0(pArg1, g_000000014B01C9C8);
        sub_000000014101E2A0(&tLocal24);
        sub_00000001410668D0(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return pArg1;
    }
    sub_00000001412AEB50(pArg1, &pLocal2);
    sub_00000001410668D0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
