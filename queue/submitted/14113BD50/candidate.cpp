// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Vec3
{
    float x, y, z;
};
struct Matrix_14113BD50
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Bounds_14113BD50
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Target_14113BD50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Vec2
{
    float x, y;
};
struct Expand_1412A1670
{
    Expand_1412A1670(Vec3&);   // 0x00000001412A1670
    void operator()(Vec3) const;   // 0x0000000141399960
    void* a00[1];
};
struct SharedRef_140679190
{
    SharedRef_140679190(const SharedRef_140679190&);
    ~SharedRef_140679190();   // 0x0000000140679190
    explicit operator bool() const;   // 0x000000014067AF70
    void* a00[2];
};
struct Camera_142E6ECD0
{
    bool Project(const Vec3&, Vec2*);   // 0x0000000142E6ECD0
};
bool sub_0000000140336790();   // 0x0000000140336790
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014046D230(__m128);   // 0x000000014046D230
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(void*);   // 0x0000000140680A10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3& sub_00000001408A61C0(Vec3&, const Vec3&);   // 0x00000001408A61C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014106B7E0(const Vec3&, const Vec3&);   // 0x000000014106B7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_00000001411104E0(float, const Vec3&);   // 0x00000001411104E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123AD0(const Matrix_14113BD50&, __m128);   // 0x0000000141123AD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Finder_14113DD30
{
    SharedRef_140679190 Find(void*, bool, bool);   // 0x000000014113DD30
};
bool sub_0000000141254BF0(void*, int);   // 0x0000000141254BF0
namespace EntitySystem {
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
Matrix_14113BD50* sub_00000001417D0030(int);   // 0x00000001417D0030
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Bounds_14113BD50* sub_00000001417D00F0(int, int);   // 0x00000001417D00F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
Camera_142E6ECD0* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014402E2D0(void*);   // 0x000000014402E2D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014113BD50
bool sub_000000014113BD50(Finder_14113DD30* pArg1, Target_14113BD50* pTarget, Vec2* pOut, unsigned char nArg4)
{
    bool bFound = false;
    SharedRef_140679190 tRef = pArg1->Find(pTarget, true, false);
    if (tRef)
    {
        int nEntity = sub_0000000140680A10(sub_000000014067B010(&tRef));
        Matrix_14113BD50* pMatrix = sub_00000001417D0030(nEntity);
        Camera_142E6ECD0* pCamera = sub_0000000142B837F0(sub_0000000142B78350());
        Vec3 tPosition = sub_000000014046D230(pMatrix->n30);
        Vec3 tTop = tPosition;
        Vec2 tScreen;
        if (nArg4)
        {
            if (pTarget->n00 == 2)
            {
                if (pTarget->n04 == 59 || pTarget->n04 == 60 || pTarget->n04 == 298 || pTarget->n04 == 563)
                {
                    tTop.y += 6.0f;
                }
                else if (pTarget->n04 == 30)
                {
                    if (sub_0000000140336790())
                    {
                        tTop.y += 7.0f;
                    }
                    else
                    {
                        Bounds_14113BD50* pBounds = sub_00000001417D00F0(nEntity, 0);
                        if (sub_000000014402E2D0(pBounds))
                        {
                            tTop.y += bcGetY(pBounds->n10);
                        }
                    }
                }
                else
                {
                    void* pSystem = sub_00000001416F73F0(EntitySystem::GetInstance());
                    void* pList = sub_00000001406806C0(sub_000000014067B010(&tRef));
                    void* pRange = pList;
                    int* pIt = sub_0000000140689B60(pRange);
                    int* pEnd = sub_000000014068AEE0(pRange);
                    for (; pIt != pEnd; ++pIt)
                    {
                        int nChild = *pIt;
                        if (sub_0000000141254BF0(pSystem, nChild))
                        {
                            Matrix_14113BD50* pChild = sub_00000001417D0030(nChild);
                            Bounds_14113BD50* pBox = sub_00000001417D00F0(nChild, 0);
                            if (sub_000000014402E2D0(pBox))
                            {
                                Expand_1412A1670 tExpand(tTop);
                                Vec3 tExtent = sub_000000014046D230(sub_00000001406EA9F0(pBox->n10, pBox->n00));
                                Vec3 tBase = sub_000000014046D230(sub_0000000141123AD0(*pChild, pBox->n00));
                                tExpand(tBase);
                                tExpand(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.x, sub_000000014046D230(pChild->n00))));
                                tExpand(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.z, sub_000000014046D230(pChild->n20))));
                                tExpand(sub_000000014106B7E0(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.z, sub_000000014046D230(pChild->n20))), sub_00000001411104E0(tExtent.x, sub_000000014046D230(pChild->n00))));
                                sub_00000001408A61C0(tBase, sub_00000001411104E0(tExtent.y, sub_000000014046D230(pChild->n10)));
                                tExpand(tBase);
                                tExpand(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.x, sub_000000014046D230(pChild->n00))));
                                tExpand(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.z, sub_000000014046D230(pChild->n20))));
                                tExpand(sub_000000014106B7E0(sub_000000014106B7E0(tBase, sub_00000001411104E0(tExtent.z, sub_000000014046D230(pChild->n20))), sub_00000001411104E0(tExtent.x, sub_000000014046D230(pChild->n00))));
                            }
                        }
                        pCamera->Project(tTop, &tScreen);
                    }
                }
            }
            else if (pTarget->n00 != 4)
            {
                Bounds_14113BD50* pBounds = sub_00000001417D00F0(nEntity, 0);
                if (sub_000000014402E2D0(pBounds))
                {
                    tTop.y += bcGetY(pBounds->n10);
                }
            }
            tTop.y += 1.0f;
            pCamera->Project(tTop, &tScreen);
        }
        pCamera->Project(tPosition, pOut);
        if (nArg4)
        {
            pOut->y = tScreen.y;
        }
        bFound = true;
    }
    return bFound;
}
