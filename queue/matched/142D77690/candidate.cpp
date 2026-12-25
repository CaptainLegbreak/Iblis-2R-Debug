// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142D86390;
struct Object_142D89B90;
struct Object_142D8F730;
struct Object_142D77690;
struct Object_142D77690_1;
struct Object_142D77690_2;
struct Object_142D77690_3;
struct Object_142D77690_4;
struct Object_142D77690_5;
struct Object_142D77690_6;
struct Object_142D77690_7;
struct Object_142D77690_8;
struct Object_142D77690_9;
struct Object_142D77690_10;
struct Object_142D77690_11;
struct Object_142D77690_12;
struct Object_142D77690
{
    void* _unk0x00[2];
};
struct Object_142D77690_1
{
    void* _unk0x00[2];
};
struct Object_142D77690_2
{
    void* _unk0x00[2];
};
struct Object_142D77690_3
{
    void* _unk0x00[3];
};
struct Object_142D77690_4
{
    void* _unk0x00[3];
};
struct Object_142D77690_5
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_142D77690_6
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142D77690_7
{
    void* p00;                          // 0x00
};
struct Object_142D77690_8
{
    void* _unk0x00[2];
};
struct Object_142D77690_9
{
    void* _unk0x00[2];
};
struct Object_142D77690_10
{
    long long _unk0x00[3];
};
struct Object_142D77690_11
{
    long long _unk0x00[5];
};
struct Object_142D77690_12
{
    void* _unk0x00[5];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6E90[];   // 0x00000001479D6E90
extern char g_00000001479D6EB8[];   // 0x00000001479D6EB8
extern char g_00000001479D6EE0[];   // 0x00000001479D6EE0
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140366D90(void*);   // 0x0000000140366D90
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D86390(Object_142D86390*);   // 0x0000000142D86390
void* sub_0000000142D89B90(Object_142D89B90*, void*, void*);   // 0x0000000142D89B90
void* sub_0000000142D8A8D0(void*, void*, void*);   // 0x0000000142D8A8D0
void sub_0000000142D8D110(void*);   // 0x0000000142D8D110
void sub_0000000142D8DC50(void*);   // 0x0000000142D8DC50
void sub_0000000142D8EB50(void*);   // 0x0000000142D8EB50
void sub_0000000142D8ED20(void*);   // 0x0000000142D8ED20
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8F730(Object_142D8F730*, void*);   // 0x0000000142D8F730
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710

namespace TextureCache {
// 0x0000000142D77690
void* FindRuntimeTexture(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142D77690 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479D6E90, 1);
    void* pLocal2;
    sub_0000000142C86FC0(&pLocal2, 0);
    Object_142D77690_1 tLocal3;
    sub_000000014101AC30(&tLocal3, g_000000014B01C948, g_00000001479D0D27);
    Object_142D77690_2 tLocal4;
    tracy::ZoneScoped(&tLocal4, g_00000001479D6EB8, 1);
    sub_000000014102B350(&tLocal3);
    sub_000000014033AAB0(&tLocal4);
    unsigned char nLocal6;
    void* pLocal5 = sub_0000000140335370(&nLocal6);
    void* pLocal7 = pArg3;
    char aLocal8[192];
    sub_0000000140354F20(aLocal8, pLocal7, pLocal5);
    Object_142D77690_3 tLocal9;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal9, aLocal8);
    FreeBuffer(*(Buffer*)aLocal8);
    Object_142D77690_4 tLocal10;
    if (sub_0000000142D8F520(&tLocal9, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal10)))
    {
        sub_0000000142C86FC0(pArg2, ((Object_142D77690_5*)sub_0000000142D8FC30(&tLocal9))->pB8);
        sub_000000014101E2A0(&tLocal3);
        sub_00000001410668D0(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    unsigned char nLocal11;
    sub_0000000140947140(&nLocal11, pArg3, (void*)"TextureData");
    void* pLocal12;
    sub_0000000142C86FC0(&pLocal12, sub_0000000142D86390((Object_142D86390*)g_000000014B01C918));
    ((Class_1412CFB90*)(&pLocal2))->operator=(&pLocal12);
    sub_00000001410668D0(&pLocal12);
    void* pLocal13 = pArg3;
    sub_00000001404B6580(&((Object_142D77690_6*)sub_000000014106B4B0(&pLocal2))->n38, pLocal13);
    void* pLocal14 = sub_0000000142B58980(&pLocal2);
    unsigned char nLocal16;
    void* pLocal15 = sub_0000000140335370(&nLocal16);
    void* pLocal17 = pArg3;
    char aLocal18[192];
    sub_0000000140354F20(aLocal18, pLocal17, pLocal15);
    ((Object_142D77690_7*)sub_0000000142D8F730((Object_142D8F730*)g_000000014B01C9D8, aLocal18))->p00 = pLocal14;
    FreeBuffer(*(Buffer*)aLocal18);
    sub_0000000140948F80(&nLocal11);
    sub_000000014101E2A0(&tLocal3);
    Object_142D77690_8 tLocal19;
    sub_0000000142B6DF20(&tLocal19, g_000000014B01C8C8, g_00000001479D0D27);
    Object_142D77690_9 tLocal20;
    tracy::ZoneScoped(&tLocal20, g_00000001479D6EE0, 1);
    sub_0000000142B762F0(&tLocal19);
    sub_000000014033AAB0(&tLocal20);
    if (sub_00000001419F5090())
    {
        Object_142D77690_10 tLocal21;
        sub_0000000140366D90(&tLocal21);
        Object_142D77690_11 tLocal22;
        sub_0000000142D8D110(&tLocal22);
        char aLocal23[32];
        sub_0000000142D8DC50(aLocal23);
        Object_142D77690_12 tLocal24;
        char aLocal25[96];
        sub_0000000142D89B90((Object_142D89B90*)g_000000014B01C8F8, &tLocal24, sub_0000000142D8A8D0(aLocal25, &pArg3, &tLocal21));
        sub_0000000142D8EB50(aLocal25);
        sub_0000000142D8ED20(&tLocal21);
    }
    sub_00000001416FDD60(&tLocal19);
    sub_00000001412AEB50(pArg2, &pLocal2);
    sub_00000001410668D0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
}
