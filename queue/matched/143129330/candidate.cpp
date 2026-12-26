// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Vec3
{
    float x, y, z;
};
struct Center
{
    Center(const Center&);
    float x, y, z, w;
};
struct Box
{
    Center GetCenter() const;   // 0x000000014402E330
    __m128 a;
    __m128 b;
};
struct Matrix
{
    __m128 a00[3];
    __m128 n30;                         // 0x30
};
struct Mesh_142CC2F60
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
#pragma pack(push, 1)
struct Plane_142F62700
{
    float a00[3];
    float a0C[3];
    float a18[3];
};
struct Info_142F62700
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    Plane_142F62700* p2C;               // 0x2C
};
#pragma pack(pop)
struct Entry_143129330
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct State_143129330
{
    __m128 _unk0x00;
    Entry_143129330 a10[15];            // 0x10
    int n5B0;                           // 0x5B0
};
struct Entry50_143129330
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
};
struct Index_143129330
{
    int n00;                            // 0x00
};
struct Frustum_142FF17C0
{
    bool Test(__m128, __m128);   // 0x0000000142FF17C0
};
struct Object_143129330_8
{
    Frustum_142FF17C0* p00;             // 0x00
    State_143129330* p08;               // 0x08
    Index_143129330* p10;               // 0x10
};
struct Object_143129330_4
{
    void* p00;                          // 0x00
};
Vec3 sub_000000014046CED0(const Vec3&, float);   // 0x000000014046CED0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014046D230(__m128);   // 0x000000014046D230
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014046D2F0(const Vec3&);   // 0x000000014046D2F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Matrix* sub_00000001406E8540(void*);   // 0x00000001406E8540
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014101FBF0(const Vec3&, const Vec3&);   // 0x000000014101FBF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014106B7E0(const Vec3&, const Vec3&);   // 0x000000014106B7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141027F90(const Matrix&, __m128);   // 0x0000000141027F90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_0000000141123290(const Vec3&);   // 0x0000000141123290
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123920(__m128, float);   // 0x0000000141123920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void** sub_000000014154A390(void*, unsigned long long);   // 0x000000014154A390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long sub_0000000142B16620(void*);   // 0x0000000142B16620
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Mesh_142CC2F60* sub_0000000142CC2F60(void*);   // 0x0000000142CC2F60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Info_142F62700* sub_0000000142F62700(void*);   // 0x0000000142F62700
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014301F710(void*);   // 0x000000014301F710
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014402DB30(Box&, const Box&);   // 0x000000014402DB30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001414CBFB0(void*);   // 0x00000001414CBFB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014402F250(float, float, float);   // 0x000000014402F250

// 0x0000000143129330
void sub_0000000143129330(Object_143129330_8* pArg1, int nArg2, void* pArg3, Object_143129330_4* pArg4)
{
    Vec3 tCamera = sub_000000014046D230(sub_00000001406E8540(pArg3)->n30);
    void* pLocal4 = sub_0000000142F66B40(pArg4->p00);
    for (unsigned long long i = 0; i < sub_0000000142B16620(pLocal4); ++i)
    {
        void* pMesh = sub_000000014301F710(*sub_000000014154A390(pLocal4, i));
        Mesh_142CC2F60* pBounds = sub_0000000142CC2F60(pMesh);
        Box tBounds;
        __m128 vMin = pBounds->n00;
        const Matrix& tMatrix0 = *sub_00000001406E8540(pArg3);
        tBounds.a = sub_0000000141027F90(tMatrix0, vMin);
        __m128 vMax = pBounds->n10;
        const Matrix& tMatrix1 = *sub_00000001406E8540(pArg3);
        tBounds.b = sub_0000000141027F90(tMatrix1, vMax);
        if (pArg1->p00->Test(tBounds.a, tBounds.b))
        {
            Info_142F62700* pInfo = sub_0000000142F62700(pMesh);
            for (int j = 0; j < pInfo->n28; ++j)
            {
                Plane_142F62700 tPlane = pInfo->p2C[j];
                Vec3 tPos0 = { tPlane.a00[0], tPlane.a00[1], tPlane.a00[2] };
                Vec3 tPos = tPos0;
                Vec3 tSize = { tPlane.a18[0], 0.0f, tPlane.a18[2] };
                Vec3 tHalf = sub_000000014046CED0(tSize, 0.5f);
                Vec3 tMin = sub_000000014101FBF0(tPos, tHalf);
                Vec3 tMax = sub_000000014106B7E0(tPos, tHalf);
                Box tLocal;
                tLocal.a = { tMin.x, tPos.y, tMin.z, 1.0f };
                tLocal.b = { tMax.x, tPos.y, tMax.z, 1.0f };
                Box tWorld;
                tWorld.a = sub_0000000141027F90(*sub_00000001406E8540(pArg3), tLocal.a);
                tWorld.b = sub_0000000141027F90(*sub_00000001406E8540(pArg3), tLocal.b);
                Vec3 tExtent = sub_000000014046D230(sub_0000000141110BB0(tWorld.b, tWorld.a));
                tSize = tExtent;
                const float fMin = 0.00999999978f;
                if (tSize.x < fMin && tSize.z < fMin)
                {
                    if (pArg1->p00->Test(tWorld.a, tWorld.b))
                    {
                        LogWrite("PPRSystem", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_system.cpp", 189, "Reflective Plane %d in mesh '%s' is smaller than the minimum size. Please notify an engineer.", sub_00000001414CBFB0(pMesh), j);
                        continue;
                    }
                }
                const float fBias = 0.150000006f;
                tPos.y += fBias;
                Vec3 tWorldPos = sub_000000014106B7E0(tCamera, tPos);
                __m128 vPos = sub_000000014046D2F0(tWorldPos);
                bool bFound = false;
                for (int k = 0; k < pArg1->p08->n5B0; ++k)
                {
                    float fY = bcGetY(vPos);
                    float fPlaneY = bcGetY(((Entry50_143129330*)pArg1->p08)[k].n50);
                    if (sub_000000014402F250(fPlaneY, fY, 0.00999999978f))
                    {
                        pArg1->p10->n00 = k;
                        bFound = true;
                        break;
                    }
                }
                if (bFound)
                {
                    Vec3 tOther = sub_000000014046D230(pArg1->p08->a10[pArg1->p10->n00].n40);
                    float fHeight = tOther.y;
                    Vec3 tOtherSize = { bcGetX(pArg1->p08->a10[pArg1->p10->n00].n50), 0.0f, bcGetY(pArg1->p08->a10[pArg1->p10->n00].n50) };
                    Vec3 tOtherHalf = sub_000000014046CED0(tOtherSize, 0.5f);
                    Vec3 tOtherMin = sub_000000014101FBF0(tOther, tOtherHalf);
                    Vec3 tOtherMax = sub_000000014106B7E0(tOther, tOtherHalf);
                    Box tUnion;
                    tUnion.a = { tOtherMin.x, tOther.y, tOtherMin.z, 1.0f };
                    tUnion.b = { tOtherMax.x, tOther.y, tOtherMax.z, 1.0f };
                    sub_000000014402DB30(tUnion, tWorld);
                    Vec3 tNew = sub_000000014046D230(sub_0000000141110BB0(tUnion.b, tUnion.a));
                    Vec3 tNewSize = sub_0000000141123290(tNew);
                    __m128 vCenter = *(__m128*)&(const Center&)tUnion.GetCenter();
                    pArg1->p08->a10[pArg1->p10->n00].n40 = vCenter;
                    pArg1->p08->a10[pArg1->p10->n00].n40 = sub_0000000141123920(pArg1->p08->a10[pArg1->p10->n00].n40, fHeight);
                    pArg1->p08->a10[pArg1->p10->n00].n50 = { tNewSize.x, tNewSize.z };
                }
                else
                {
                    ++pArg1->p08->n5B0;
                    if (pArg1->p08->n5B0 > 15)
                    {
                        LogWrite("PPRSystem", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_system.cpp", 242, "Exceeded the max number of reflection planes for SSR. Please keep in mind that each height level in a preset becomes a reflection plane.");
                        pArg1->p08->n5B0 = 15;
                        continue;
                    }
                    pArg1->p08->a10[pArg1->p08->n5B0 - 1].n40 = vPos;
                    pArg1->p08->a10[pArg1->p08->n5B0 - 1].n50 = { tSize.x, tSize.z };
                }
            }
        }
    }
}
