// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F570;
struct Object_142D65590;
struct Object_142D65610;
struct Object_142D66A50;
struct Object_142D67ED0;
struct Object_142D701D0;
struct Object_142D701F0;
struct TextureCache;
struct Object_142D54F90;
struct Object_142D54F90_1;
struct Object_142D54F90_2;
struct Object_142D54F90_3;
struct Object_142D54F90_4;
struct Object_142D54F90_5;
struct Object_142D54F90
{
    void* _unk0x00[200];
};
struct Object_142D54F90_1
{
    void* _unk0x00[4600];
};
struct Object_142D54F90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142D54F90_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142D54F90_4
{
    void* _unk0x00[200];
    unsigned char n640;                 // 0x640
    unsigned char _unk0x641;
    unsigned short _unk0x642;
    int _unk0x644;
    void* _unk0x648[5];
};
struct Object_142D54F90_5
{
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern char g_000000014AFCD9B8[];   // 0x000000014AFCD9B8
void* sub_000000014038F960();   // 0x000000014038F960
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142D39FB0(void*);   // 0x0000000142D39FB0
int sub_0000000142D54ED0(unsigned int, int);   // 0x0000000142D54ED0
void sub_0000000142D595E0(void*);   // 0x0000000142D595E0
void sub_0000000142D59AA0(int);   // 0x0000000142D59AA0
void sub_0000000142D5BD90(void*, void*);   // 0x0000000142D5BD90
void sub_0000000142D65100(void**, void**, int);   // 0x0000000142D65100
void* sub_0000000142D65590(Object_142D65590*, Object_142D65590*, void**, unsigned char);   // 0x0000000142D65590
void* sub_0000000142D65610(void**, void**, Object_142D65610*, unsigned char);   // 0x0000000142D65610
void* sub_0000000142D66A50(Object_142D66A50*);   // 0x0000000142D66A50
void sub_0000000142D67ED0(Object_142D67ED0*);   // 0x0000000142D67ED0
float sub_0000000142D6BA60();   // 0x0000000142D6BA60
void sub_0000000142D6BB70(void*);   // 0x0000000142D6BB70
void* sub_0000000142D6F5B0(void*);   // 0x0000000142D6F5B0
void* sub_0000000142D6F5D0(void*);   // 0x0000000142D6F5D0
void* sub_0000000142D6F5E0(void*);   // 0x0000000142D6F5E0
void* sub_0000000142D70070(void*);   // 0x0000000142D70070
void* sub_0000000142D701D0(Object_142D701D0*);   // 0x0000000142D701D0
void* sub_0000000142D701F0(Object_142D701F0*);   // 0x0000000142D701F0
void* sub_0000000142D719A0(void*);   // 0x0000000142D719A0
void* FindOrLoadTextureArray(TextureCache*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000142D77A10
// iblis: differs the caller passes 1 byte
void WatchReloaded(TextureCache*, void*, void*);   // 0x0000000142D77DE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D54F90
void sub_0000000142D54F90(void* pArg1, unsigned int nArg2, int nArg3)
{
    Object_142D54F90 tLocal2;
    void* pLocal1 = sub_0000000142D701F0((Object_142D701F0*)(&tLocal2));
    void* pLocal3 = sub_0000000142D6F5E0(&tLocal2);
    sub_0000000142D65100((void**)pLocal3, (void**)pLocal1, 0);
    Object_142D54F90_1 tLocal4;
    sub_0000000142D66A50((Object_142D66A50*)(&tLocal4));
    Object_142D54F90_2 tLocal6 = {};
    unsigned char nLocal5 = tLocal6.n00;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8 = nLocal7;
    void* pLocal9 = sub_0000000142D6F5D0(&tLocal4);
    void* pLocal10 = sub_0000000142D701F0((Object_142D701F0*)(&tLocal2));
    void* pLocal11 = sub_0000000142D6F5E0(&tLocal2);
    sub_0000000142D65610((void**)pLocal11, (void**)pLocal10, (Object_142D65610*)pLocal9, nLocal8);
    Object_142D54F90_3 tLocal13 = {};
    unsigned char nLocal12 = tLocal13.n00;
    unsigned char nLocal14 = nLocal12;
    unsigned char nLocal15 = nLocal14;
    Object_142D54F90_4 tLocal17;
    void* pLocal16 = sub_0000000142D6F5B0(&tLocal17);
    void* pLocal18 = sub_0000000142D701D0((Object_142D701D0*)(&tLocal4));
    void* pLocal19 = sub_0000000142D6F5D0(&tLocal4);
    sub_0000000142D65590((Object_142D65590*)pLocal19, (Object_142D65590*)pLocal18, (void**)pLocal16, nLocal15);
    unsigned char aLocal24[] = { 84, 101, 114, 114, 97, 105, 110, 32, 84, 105, 108, 101, 32, 77, 97, 115, 107, 115, 0 };
    void* pLocal20 = sub_000000014038F960();
    int nLocal21 = sub_00000001403D26B0(sub_0000000142D719A0(&tLocal4));
    void* pLocal22 = sub_0000000142D70070(&tLocal17);
    void* pLocal23;
    ((Class_1412CFB90*)g_000000014AFCD9B8)->operator=(FindOrLoadTextureArray((TextureCache*)pLocal20, &pLocal23, aLocal24, pLocal22, nLocal21, 3, 0));
    sub_00000001410668D0(&pLocal23);
    if (!sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(g_000000014AFCD9B8)))
    {
        LogWrite("TerrainSystem", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x4DD, "Failed to load terrain tile masks. Path translation will not work.");
        void* pLocal25;
        sub_0000000142C86FC0(&pLocal25, 0);
        ((Class_1412CFB90*)g_000000014AFCD9B8)->operator=(&pLocal25);
        sub_00000001410668D0(&pLocal25);
    }
    if (sub_00000001419F5090())
    {
        Object_142D54F90_5 tLocal27 = {};
        void* pLocal26 = sub_000000014038F960();
        sub_0000000142D5BD90(&tLocal17.n640, &tLocal27);
        WatchReloaded((TextureCache*)pLocal26, aLocal24, &tLocal17.n640);
        sub_0000000142D39FB0(&tLocal17.n640);
    }
    sub_0000000142D67ED0((Object_142D67ED0*)(&tLocal4));
    sub_0000000142D59AA0(sub_0000000142D54ED0(nArg2, nArg3));
    sub_0000000142D595E0(pArg1);
    sub_0000000142D6BA60();
    sub_0000000142D6BB70(pArg1);
}
