// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14112F1D0_1;
struct Object_142D7E080;
struct Object_142D7E080_1;
struct Object_142D7E080_2;
struct Object_142D7E080_3;
struct Object_142D7E080_4;
struct Object_142D7E080_5;
struct Object_142D7E080_6;
struct Object_142D7E080
{
    void* _unk0x00[2];
};
struct Object_142D7E080_1
{
    void* _unk0x00[2];
};
struct Object_142D7E080_2
{
    long long _unk0x00[3];
};
struct Object_142D7E080_3
{
    long long _unk0x00[5];
};
struct Object_142D7E080_4
{
    void* _unk0x00[4];
};
struct Object_142D7E080_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7E080_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6C20[];   // 0x00000001479D6C20
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140366D90(void*);   // 0x0000000140366D90
void sub_000000014112F1D0(Object_14112F1D0_1*, void*);   // 0x000000014112F1D0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void ReloadTextureData(void*);   // 0x0000000142D7D230
void* sub_0000000142D815D0(void*);   // 0x0000000142D815D0
void sub_0000000142D82FC0(void*, void*);   // 0x0000000142D82FC0
void sub_0000000142D89E90(void*, void*, void*);   // 0x0000000142D89E90
void* sub_0000000142D8A4A0(void*);   // 0x0000000142D8A4A0
void* sub_0000000142D8A4D0(void*);   // 0x0000000142D8A4D0
void* sub_0000000142D8A9B0(void*, void*, void*);   // 0x0000000142D8A9B0
void sub_0000000142D8D110(void*);   // 0x0000000142D8D110
void sub_0000000142D8DC50(void*);   // 0x0000000142D8DC50
void sub_0000000142D8EB80(void*);   // 0x0000000142D8EB80
void sub_0000000142D8ED20(void*);   // 0x0000000142D8ED20
void* sub_0000000142D8FC90(void*);   // 0x0000000142D8FC90

// 0x0000000142D7E080
void WatchFile(void* pArg1)
{
    if (sub_00000001419F5090())
    {
        Object_142D7E080 tLocal1;
        sub_0000000142B6DF20(&tLocal1, g_000000014B01C8C8, g_00000001479D0D27);
        Object_142D7E080_1 tLocal2;
        tracy::ZoneScoped(&tLocal2, g_00000001479D6C20, 1);
        sub_0000000142B762F0(&tLocal1);
        sub_000000014033AAB0(&tLocal2);
        Object_142D7E080_2 tLocal3;
        sub_0000000140366D90(&tLocal3);
        Object_142D7E080_3 tLocal4;
        sub_0000000142D8D110(&tLocal4);
        char aLocal5[32];
        sub_0000000142D8DC50(aLocal5);
        Object_142D7E080_4 tLocal6;
        char aLocal7[272];
        sub_0000000142D89E90(g_000000014B01C8F8, &tLocal6, sub_0000000142D8A9B0(aLocal7, pArg1, &tLocal3));
        void* pLocal8 = &tLocal6;
        sub_0000000142D8EB80(aLocal7);
        sub_0000000142D8ED20(&tLocal3);
        void* pLocal9 = sub_0000000142D8A4D0(sub_0000000142D815D0(pLocal8));
        Object_142D7E080_5* pLocal10 = (Object_142D7E080_5*)sub_0000000142D8A4A0(sub_0000000142D815D0(pLocal8));
        if (pLocal10->n00)
        {
            sub_0000000142D82FC0(&((Object_142D7E080_6*)sub_0000000142D8FC90(pLocal9))->nD0, (void*)ReloadTextureData);
            void* pLocal11 = &((Object_142D7E080_6*)sub_0000000142D8FC90(pLocal9))->nB8;
            sub_000000014112F1D0((Object_14112F1D0_1*)pLocal11, pArg1);
        }
        sub_00000001416FDD60(&tLocal1);
    }
}
