// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

enum class S8 : signed char {};
struct D2Record141374A40Strc;
struct Object_1410CA130;
struct Object_1413AD9E0;
struct Object_141801700;
struct Object_142D58650_1;
struct Object_142D58770;
struct Object_142D590D0;
struct Object_142D59FA0_1;
struct Object_142D59FA0_2;
struct Object_142D59FA0_4;
struct Vector3_142D5DD90
{
    float x;                                // 0x00
    float y;                                // 0x04
    float z;                                // 0x08
};
struct bcMtx44
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
    __m128 n30;                             // 0x30
};
struct Matrix_142D58980
{
    Matrix_142D58980(int);
    float m00, m01, m02, m03;               // 0x00
    float m10, m11, m12, m13;               // 0x10
    float m20, m21, m22, m23;               // 0x20
    float m30, m31, m32, m33;               // 0x30
};
struct Box_1410CA130
{
    Vector3_142D5DD90 tMinimum;             // 0x00
    Vector3_142D5DD90 tMaximum;             // 0x0C
    Vector3_142D5DD90 tColor;               // 0x18
};
struct Frustum_142D58770
{
    char a00[0x80];                         // 0x00
};
struct Tile_142D59020
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};
struct Instance_142D5DD90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    bcMtx44 t30;                            // 0x30
};
struct Decal_142D5DD90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    int nC0;                                // 0xC0
    float fC4;                              // 0xC4
    int nC8;                                // 0xC8
    float fCC;                              // 0xCC
    S8 nD0;                                 // 0xD0
};
struct Output_142D5DD90
{
    Frustum_142D58770* p00;                 // 0x00
    S8* p08;                                // 0x08
    Instance_142D5DD90* p10;                // 0x10
};
struct Settings_1413AD9E0
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
};
struct Room_14AFCDFF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
};
struct Name_1403888C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Renderer_142D5DD90
{
    void sub_00000001410CA130(const bcMtx44&, const Box_1410CA130&, int); // 0x00000001410CA130
};

extern bool g_0000000149A631DE;   // 0x0000000149A631DE
// iblis: differs the classes the calls show
extern float g_0000000149A63AD4;   // 0x0000000149A63AD4
extern float g_0000000149A63AD8;   // 0x0000000149A63AD8
extern float g_0000000149A63ADC;   // 0x0000000149A63ADC
extern float g_0000000149A63AE0;   // 0x0000000149A63AE0
extern Room_14AFCDFF0 g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
extern bool g_000000014AFEC9C3;   // 0x000000014AFEC9C3
// iblis: differs the classes the calls show
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140388800(void*);   // 0x0000000140388800
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs the classes the calls show
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs the classes the calls show
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142D366D0(void*, void*);   // 0x0000000142D366D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000142D578E0(float);   // 0x0000000142D578E0
bool sub_0000000142D58340(void*, void*);   // 0x0000000142D58340
void* sub_0000000142D58650(Object_142D58650_1*);   // 0x0000000142D58650
void* sub_0000000142D58770(void*, Object_142D58770*);   // 0x0000000142D58770
Matrix_142D58980 sub_0000000142D58980(void*);   // 0x0000000142D58980
// iblis: differs the classes the calls show
Matrix_142D58980 sub_0000000142D59020(void*);   // 0x0000000142D59020
// iblis: differs the classes the calls show
bcMtx44 sub_0000000142D590D0(Object_142D590D0*, int);   // 0x0000000142D590D0
// iblis: differs the classes the calls show
void sub_0000000142D59FA0(void*, Object_142D59FA0_4*, Object_142D59FA0_1*, Object_142D59FA0_2*);   // 0x0000000142D59FA0
Vector3_142D5DD90 sub_0000000142D6B080(char);   // 0x0000000142D6B080
// iblis: differs the classes the calls show
bcMtx44 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs the classes the calls show

// 0x0000000142D5DD90
void sub_0000000142D5DD90(Output_142D5DD90* pOutput, int, Decal_142D5DD90* pDecal, void* pObject)
{
    bcMtx44 tTransform = *(bcMtx44*)sub_00000001406E8540((D2Record141374A40Strc*)pObject);
    __m128 vOffset = sub_0000000142D578E0(-bcGetY(tTransform.n30) + bcGetY(((bcMtx44*)sub_0000000141024840(pObject))->n30));
    sub_0000000141801700((Object_141801700*)&tTransform.n30, vOffset);
    tTransform = sub_0000000142D590D0((Object_142D590D0*)&tTransform, pDecal->nC8);
    Frustum_142D58770 tBounds;
    sub_0000000142D58770(&tBounds, (Object_142D58770*)&tTransform);
    if (g_000000014AFEC9C3)
    {
        Box_1410CA130 tBox;
        tBox.tColor = { 0.0f, 0.5f, 0.0f };
        tBox.tMinimum = { -g_0000000149A63AD4, 0.0f, -g_0000000149A63AD4 };
        tBox.tMaximum = { g_0000000149A63AD4, g_0000000149A63AD8, g_0000000149A63AD4 };
        bcMtx44 tMatrix = (const bcMtx44&)sub_0000000142D58980(&tBounds);
        ((Renderer_142D5DD90*)sub_0000000142B78350())->sub_00000001410CA130(tMatrix, tBox, 0);
    }
    if (g_0000000149A631DE && !sub_0000000142D58340(pOutput->p00, &tBounds))
    {
        return;
    }
    if (g_000000014AFEC9C3 || ((Settings_1413AD9E0*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->n0E)
    {
        Box_1410CA130 tBox;
        tBox.tMinimum = { -0.5f, -0.5f, -0.5f };
        tBox.tMaximum = { 0.5f, 0.5f, 0.5f };
        tBox.tColor = sub_0000000142D6B080((char)pDecal->nD0);
        ((Renderer_142D5DD90*)sub_0000000142B78350())->sub_00000001410CA130(*(bcMtx44*)sub_00000001406E8540((D2Record141374A40Strc*)pObject), tBox, 0);
    }
    if (pDecal->nD0 > *pOutput->p08)
    {
        return;
    }
    if (pDecal->n00 == 0xFFFF || pDecal->n04 == 0xFFFF || pDecal->n10 == 0xFFFF || pDecal->n14 == 0xFFFF || pDecal->n08 == 0xFFFF || pDecal->n0C == 0xFFFF)
    {
        return;
    }
    Instance_142D5DD90 tInstance;
    tInstance.n00 = 1;
    tInstance.n08 = pDecal->n00;
    tInstance.n0C = pDecal->n04;
    tInstance.n10 = pDecal->n10;
    tInstance.n14 = pDecal->n14;
    tInstance.n1C = pDecal->n08;
    tInstance.n18 = pDecal->n0C;
    tInstance.f24 = pDecal->fCC;
    tInstance.f20 = pDecal->fC4;
    tInstance.t30 = bcInverse44(&tTransform);
    void* pCenter = sub_0000000142D58650((Object_142D58650_1*)&tTransform);
    Tile_142D59020 tFirst;
    Tile_142D59020 tLast;
    sub_0000000142D59FA0(&tBounds, (Object_142D59FA0_4*)&pCenter, (Object_142D59FA0_1*)&tFirst, (Object_142D59FA0_2*)&tLast);
    for (int y = tFirst.y; y <= tLast.y; ++y)
    {
        for (int x = tFirst.x; x <= tLast.x; ++x)
        {
            void* hName;
            sub_0000000142D366D0(&hName, &g_000000014AFCDFF0[y * 18 + x].n10);
            if (!sub_0000000140388800(&hName) || sub_000000014066A300(&pDecal->n28, &((Name_1403888C0*)sub_00000001403888C0(&hName))->n08))
            {
                sub_0000000140386E20(&hName);
                continue;
            }
            if (pDecal->nC0 == -1)
            {
                sub_0000000140386E20(&hName);
                continue;
            }
            tInstance.n04 = pDecal->nC0;
            Tile_142D59020 tTile = { x, y };
            bcMtx44 tTileMatrix = (const bcMtx44&)sub_0000000142D59020(&tTile);
            Frustum_142D58770 tTileBounds;
            sub_0000000142D58770(&tTileBounds, (Object_142D58770*)&tTileMatrix);
            if (g_000000014AFEC9C3)
            {
                Box_1410CA130 tBox;
                tBox.tColor = { 0.5f, 0.0f, 0.0f };
                tBox.tMinimum = { -g_0000000149A63ADC, 0.0f, -g_0000000149A63ADC };
                tBox.tMaximum = { g_0000000149A63ADC, g_0000000149A63AE0, g_0000000149A63ADC };
                bcMtx44 tMatrix = tTileMatrix;
                __m128 vHeight = sub_0000000142D578E0(g_000000014AFCDFF0[y * 18 + x].f18);
                sub_0000000141801700((Object_141801700*)&tMatrix.n30, vHeight);
                ((Renderer_142D5DD90*)sub_0000000142B78350())->sub_00000001410CA130(tMatrix, tBox, 0);
            }
            if (sub_0000000142D58340(&tBounds, &tTileBounds))
            {
                pOutput->p10[y * 18 + x] = tInstance;
            }
            sub_0000000140386E20(&hName);
        }
    }
}
