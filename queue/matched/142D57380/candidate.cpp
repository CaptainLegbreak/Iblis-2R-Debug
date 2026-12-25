// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1410CA130;
struct Object_142D58F30_1;
struct Object_142D6B5E0;
struct Object_142D6BA60;
struct Object_142D57380;
struct Object_142D57380_1;
struct Object_142D57380_2;
struct Object_142D57380_3;
struct Object_142D57380_4;
struct Object_142D57380_2;
struct Object_142D57380_6;
struct Object_142D57380_7;
struct Object_142D57380_7;
struct Object_142D57380
{
    void* _unk0x00[2];
};
struct Object_142D57380_1
{
    long long _unk0x00[8];
};
struct Object_142D57380_2
{
    long long _unk0x00[8];
};
struct Object_142D57380_3
{
    void* _unk0x00[8];
};
struct Object_142D57380_4
{
    long long _unk0x00[50];
};
struct Object_142D57380_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x4];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xB];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0xB];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xB];
};
struct Object_142D57380_7
{
    int _unk0x00[3];
};

extern char g_0000000149A631DD[];   // 0x0000000149A631DD
extern char g_0000000149A631DE[];   // 0x0000000149A631DE
extern char g_0000000149A631DF[];   // 0x0000000149A631DF
extern unsigned char g_0000000149A631E0;   // 0x0000000149A631E0
extern char g_0000000149A631E1[];   // 0x0000000149A631E1
extern char g_0000000149A631E2[];   // 0x0000000149A631E2
extern char g_000000014AFCC070[];   // 0x000000014AFCC070
extern float g_000000014AFD0C34;   // 0x000000014AFD0C34
extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
extern int g_000000014AFD0C3C;   // 0x000000014AFD0C3C
extern unsigned char g_000000014AFEC9C0;   // 0x000000014AFEC9C0
extern char g_000000014AFEC9C1[];   // 0x000000014AFEC9C1
extern char g_000000014AFEC9C2[];   // 0x000000014AFEC9C2
extern char g_000000014AFEC9C3[];   // 0x000000014AFEC9C3
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
extern char g_000000014B01C888[];   // 0x000000014B01C888
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D58E60(void*, void*);   // 0x0000000142D58E60
void* sub_0000000142D58F30(Object_142D58F30_1*);   // 0x0000000142D58F30
bool sub_0000000142D59B60(int, void*);   // 0x0000000142D59B60
void sub_0000000142D6B5E0(Object_142D6B5E0*);   // 0x0000000142D6B5E0
void* sub_0000000142D6B860(void*);   // 0x0000000142D6B860
bool sub_0000000142D71A50(void*, unsigned long long);   // 0x0000000142D71A50
void sub_00000001439BB2C0(void*, void*);   // 0x00000001439BB2C0

// 0x0000000142D57380
void sub_0000000142D57380()
{
    if (sub_00000001429596E0((void*)"Debug##Terrain", 0))
    {
        sub_000000014294E2D0((void*)"Origin: (%d, %d)", *(int*)g_000000014AFD0C38, g_000000014AFD0C3C);
        sub_000000014294E2D0((void*)"Height: %0.2f", (double)g_000000014AFD0C34);
        sub_000000014294DFB0();
        unsigned char nLocal1 = 0;
        nLocal1 = (unsigned char)(nLocal1 | sub_000000014294F280((void*)"Tile Culling", (bool*)g_0000000149A631DD));
        nLocal1 = (unsigned char)(nLocal1 | sub_000000014294F280((void*)"Decal Culling", (bool*)g_0000000149A631DE));
        nLocal1 = (unsigned char)(nLocal1 | sub_000000014294F280((void*)"Stamp Culling", (bool*)g_0000000149A631DF));
        Object_142D57380 tLocal2;
        nLocal1 = (unsigned char)(nLocal1 | sub_000000014294EC40((void*)"Rebuild", sub_00000001403D4670((Object_1403D4670*)(&tLocal2), 0.0f, 0.0f)));
        if (nLocal1)
        {
            g_000000014AFEC9C0 = 1;
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294F280((void*)"Every Frame", (bool*)g_000000014AFEC9C1);
        if (sub_000000014294F280((void*)"Async Compute", (bool*)g_0000000149A631E2))
        {
            sub_0000000142D6B5E0((Object_142D6B5E0*)sub_0000000142B78350());
        }
        sub_000000014294F280((void*)"Show Tile Bounds", (bool*)g_000000014B01C888);
        sub_000000014294F280((void*)"Show Decal Culling", (bool*)g_000000014AFEC9C3);
        sub_000000014294F280((void*)"Show Stamp Culling", (bool*)g_000000014AFEC9C2);
        sub_000000014294F280((void*)"Enable Decals", (bool*)g_0000000149A631E1);
        sub_000000014294F280((void*)"Enable Stamps", (bool*)(&g_0000000149A631E0));
        sub_00000001439BB2C0((void*)"Per-Pixel Height Adjust", g_000000014AFCC070);
        sub_0000000142959A60();
    }
    if (*(unsigned char*)g_000000014B01C888)
    {
        Object_142D57380_1 tLocal3;
        sub_0000000142D58F30((Object_142D58F30_1*)(&tLocal3));
        int nLocal4 = 0;
        for (; nLocal4 < 324; ++nLocal4)
        {
            Object_142D57380_3 tLocal5;
            Object_142D57380_2 tLocal6;
            tLocal6 = *(Object_142D57380_2*)sub_0000000142D58E60(&tLocal5, (Object_142D57380_4*)g_000000014AFF2D10 + nLocal4);
            void* pLocal7 = sub_0000000142D6B860(g_000000014B0199A8);
            Object_142D57380_6 tLocal8;
            if (sub_0000000142D71A50(pLocal7, (long long)nLocal4))
            {
                tLocal8.f00 = -0.600000024f;
                tLocal8.f04 = -0.600000024f;
                tLocal8.f08 = -0.600000024f;
                *(Object_142D57380_7*)(&tLocal8.n98) = *(Object_142D57380_7*)(&tLocal8);
                tLocal8.f10 = 0.600000024f;
                tLocal8.f14 = 0.600000024f;
                tLocal8.f18 = 0.600000024f;
                *(Object_142D57380_7*)(&tLocal8.nA4) = *(Object_142D57380_7*)(&tLocal8.f10);
                tLocal8.f20 = 0.0f;
                tLocal8.f24 = 0.0f;
                tLocal8.f28 = 1.0f;
                Object_142D57380_7 tLocal9;
                tLocal9 = *(Object_142D57380_7*)(&tLocal8.f20);
                void* pLocal10 = sub_0000000142B78350();
                sub_00000001410CA130((Object_1410CA130*)pLocal10, &tLocal6, &tLocal8.n98, 0);
            }
            tLocal8.f30 = -0.5f;
            tLocal8.f34 = -0.5f;
            tLocal8.f38 = -0.5f;
            *(Object_142D57380_7*)(&tLocal8.n70) = *(Object_142D57380_7*)(&tLocal8.f30);
            tLocal8.f40 = 0.5f;
            tLocal8.f44 = 0.5f;
            tLocal8.f48 = 0.5f;
            *(Object_142D57380_7*)(&tLocal8.n7C) = *(Object_142D57380_7*)(&tLocal8.f40);
            if (sub_0000000142D59B60(nLocal4, &tLocal3))
            {
                tLocal8.f50 = 0.0f;
                tLocal8.f54 = 1.0f;
                tLocal8.f58 = 0.0f;
                *(Object_142D57380_7*)(&tLocal8.n88) = *(Object_142D57380_7*)(&tLocal8.f50);
            }
            else
            {
                tLocal8.f60 = 1.0f;
                tLocal8.f64 = 0.0f;
                tLocal8.f68 = 0.0f;
                *(Object_142D57380_7*)(&tLocal8.n88) = *(Object_142D57380_7*)(&tLocal8.f60);
            }
            void* pLocal11 = sub_0000000142B78350();
            sub_00000001410CA130((Object_1410CA130*)pLocal11, &tLocal6, &tLocal8.n70, 0);
        }
    }
}
