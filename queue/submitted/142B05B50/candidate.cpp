// iblis: std:c++17
// D2Glue, unit_debugging.cpp: makes a unit's model again while its definition is worked on, and carries the state of the previous instance over.
#include "D2Assert.h"
#include <cstddef>

enum class entity : unsigned int {};
struct Matrix4 { float m[4][4]; };
struct Vector3Int { int x, y, z; };
struct Bounds { float vMin[4]; float vMax[4]; };
extern const Bounds g_0000000147912280;   // 0x0000000147912280
int bcStrCmp(const char* sz1, const char* sz2);   // 0x00000001437763E0
// iblis: differs the library's own name and prototype

struct Definition
{
    const char* GetFilename();   // 0x000000014106F540
    int sub_00000001413AE450();   // 0x00000001413AE450
};
struct DefinitionPtr
{
    ~DefinitionPtr();   // 0x0000000141066C60
    Definition* operator->() const;   // 0x000000014106B440
    void* p00;
    void* p08;
};
struct EntityVector
{
    entity* begin();   // 0x0000000140689B60
    entity* end();   // 0x000000014068AEE0
};
struct Instance
{
    DefinitionPtr GetDefinition();   // 0x00000001413ADA80
    EntityVector& GetEntities();   // 0x00000001406806C0
    entity GetEntity();   // 0x0000000140680A10
};
struct InstancePtr
{
    InstancePtr(const InstancePtr&);   // 0x0000000140675AB0
    ~InstancePtr();   // 0x0000000140679190
    InstancePtr& operator=(const InstancePtr& r);   // 0x000000014119C960
    explicit operator bool() const;   // 0x000000014067AF70
    Instance* operator->() const;   // 0x000000014067B010
    void* p00;
    void* p08;
};
// what the function gives back; the program has one class and its move constructor here, which the tools can't tell from the copy constructor by its marker
struct InstanceResult
{
    InstanceResult(InstancePtr&& r);   // 0x0000000140675A40
    ~InstanceResult();
    void* p00;
    void* p08;
};
bool operator!=(const InstancePtr& r, std::nullptr_t);   // 0x00000001410495A0
// iblis: differs the library's own name and prototype
bool operator==(const InstancePtr& r, std::nullptr_t);   // 0x0000000141049200
// iblis: differs the library's own name and prototype

struct AnimationPtr
{
    AnimationPtr(std::nullptr_t);   // 0x000000014144DC90
    ~AnimationPtr();   // 0x00000001412C7770
    AnimationPtr& operator=(AnimationPtr&& r);   // 0x0000000142B13AC0
    explicit operator bool() const;   // 0x000000014144E670
    void* p00;
};
struct AnimationParams
{
    AnimationParams();   // 0x0000000140A18BF0
    int n00;
    unsigned char a04[128];
};
struct Skeleton
{
    explicit operator bool() const;   // 0x000000014106B340
};
struct SkeletonComponent { Skeleton skeleton; };
struct Animator
{
    AnimationPtr sub_00000001413AD7B0();   // 0x00000001413AD7B0
    const AnimationParams& sub_00000001413AD7F0();   // 0x00000001413AD7F0
    float sub_0000000142EB5400();   // 0x0000000142EB5400
    void sub_0000000142EB4EF0(Skeleton& tSkeleton, AnimationPtr& tAnimation, AnimationParams& tParams, float f5, int n6, float f7, float f8, bool b9);   // 0x0000000142EB4EF0
};
struct AnimatorComponent { void* p00; Animator animator; };
struct Mesh
{
    int sub_00000001413ADBF0();   // 0x00000001413ADBF0
    void sub_0000000142F68520(int n);   // 0x0000000142F68520
    void sub_0000000142F672A0(Skeleton& tSkeleton);   // 0x0000000142F672A0
};
struct MeshComponent { Mesh* pMesh; };
struct UnitComponent
{
    Vector3Int v00;
    int n0C;
    InstancePtr pInstance;
    int n20;
    int n24;
    bool b28;
};
struct TransformComponent
{
    const Matrix4& sub_0000000141024840();   // 0x0000000141024840
    void sub_000000014106FAB0(const Matrix4& m);   // 0x000000014106FAB0
};
struct PaletteEntry { unsigned char a00[0x60]; };
struct PaletteGroup { PaletteEntry a[3]; };
struct Palettes { unsigned char a00[0xD0]; PaletteGroup groups[1]; };
struct PaletteComponent
{
    PaletteComponent(const PaletteComponent& r);   // 0x000000014149AEB0
    ~PaletteComponent();   // 0x00000001412CE930
    explicit operator bool() const;   // 0x00000001413840F0
    Palettes* operator->() const;   // 0x0000000141384730
    void* p00;
    int n08;
    unsigned char a0C[0xC4];
};
struct RenderComponent
{
    void sub_00000001413AF5E0(bool b);   // 0x00000001413AF5E0
    PaletteEntry* p0;
    PaletteEntry* p1;
    PaletteEntry* p2;
};
struct ShadowComponent { void sub_00000001413AF540(bool b);   // 0x00000001413AF540
// iblis: differs the library's own name and prototype
};
struct BoundsComponent { Bounds b; };

struct Registry
{
    bool sub_0000000141133560(entity e);   // 0x0000000141133560
    MeshComponent* sub_0000000140672C60(entity e);   // 0x0000000140672C60
    UnitComponent& sub_0000000142B12CB0(entity e);   // 0x0000000142B12CB0
    UnitComponent& sub_0000000142B12D50(entity e);   // 0x0000000142B12D50
    TransformComponent& sub_00000001410EEA60(entity e);   // 0x00000001410EEA60
    // iblis: differs the library's own name and prototype
    AnimatorComponent* sub_00000001406E0F70(entity e);   // 0x00000001406E0F70
    AnimatorComponent& sub_000000014105AC60(entity e);   // 0x000000014105AC60
    SkeletonComponent* sub_000000014105E7A0(entity e);   // 0x000000014105E7A0
    bool sub_0000000141254EB0(entity e);   // 0x0000000141254EB0
    PaletteComponent& sub_0000000142A8B120(entity e);   // 0x0000000142A8B120
    RenderComponent* sub_000000014128D450(entity e);   // 0x000000014128D450
    ShadowComponent& sub_000000014124E590(entity e);   // 0x000000014124E590
    BoundsComponent* sub_000000014128CB90(entity e);   // 0x000000014128CB90
    void* sub_0000000141238B10(entity e, Bounds& b1, Bounds& b2);   // 0x0000000141238B10
};
struct EntitySystem
{
    static EntitySystem* GetInstance();   // 0x00000001416F7130
    Registry* sub_00000001416F7360();   // 0x00000001416F7360
};
struct Appearance { int& operator[](size_t n);   // 0x00000001417B9E60
// iblis: differs the library's own name and prototype
};
entity sub_0000000142B0CBE0(Registry* registry, unsigned char nComponent, EntityVector& tEntities);   // 0x0000000142B0CBE0
// iblis: differs the library's own name and prototype
Matrix4 sub_00000001411235E0(const void* pPosition);   // 0x00000001411235E0
// iblis: differs the library's own name and prototype
Matrix4 sub_0000000141027E40(const Matrix4& a, const Matrix4& b);   // 0x0000000141027E40
// iblis: differs the library's own name and prototype
void sub_000000014402DB30(Bounds* pBounds, const Bounds& b);   // 0x000000014402DB30
// iblis: differs the library's own name and prototype
InstancePtr sub_0000000142B0DB30(const char* filename, int nMode, InstancePtr prevInstance, const void* pPosition, Appearance& tAppearance);   // 0x0000000142B0DB30
// iblis: differs the library's own name and prototype
typedef InstancePtr (*CreateInstanceFn)(const char*, int, InstancePtr, const void*, Appearance&);
extern CreateInstanceFn g_000000014AFC1E40;   // 0x000000014AFC1E40

// 0x0000000142B05B50
InstanceResult sub_0000000142B05B50(const char* filename, int nMode, InstancePtr prevInstance, Appearance& tAppearance, const void* pPosition)
{
    Registry* registry = EntitySystem::GetInstance()->sub_00000001416F7360();
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT(registry);
    if (prevInstance)
    {
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
        D2_ASSERT(bcStrCmp(filename, prevInstance->GetDefinition()->GetFilename()) == 0);
    }
    Vector3Int vUnit = {};
    int nState = 2;
    bool bState = false;
    Matrix4 mTransform = sub_00000001411235E0(pPosition);
    AnimationPtr pAnimation = nullptr;
    AnimationParams tParams;
    float fSpeed = 1.0f;
    int aAppearance[16];
    if (prevInstance)
    {
        for (int i = 0; i < 16; ++i)
        {
            entity e = sub_0000000142B0CBE0(registry, (unsigned char)i, prevInstance->GetEntities());
            if (registry->sub_0000000141133560(e))
            {
                MeshComponent* pMesh = registry->sub_0000000140672C60(e);
                if (pMesh)
                {
                    aAppearance[i] = pMesh->pMesh->sub_00000001413ADBF0();
                }
            }
            else
            {
                Appearance& tParts = tAppearance;
                aAppearance[i] = tParts[i] != 0;
            }
        }
        UnitComponent& tUnit = registry->sub_0000000142B12CB0(prevInstance->GetEntity());
        vUnit = tUnit.v00;
        nState = tUnit.n24;
        bState = tUnit.b28;
        TransformComponent& tTransform = registry->sub_00000001410EEA60(prevInstance->GetEntity());
        mTransform = tTransform.sub_0000000141024840();
        AnimatorComponent* pAnimator = registry->sub_00000001406E0F70(prevInstance->GetEntity());
        if (pAnimator)
        {
            pAnimation = pAnimator->animator.sub_00000001413AD7B0();
            tParams = pAnimator->animator.sub_00000001413AD7F0();
            fSpeed = pAnimator->animator.sub_0000000142EB5400();
        }
    }
    if (!g_000000014AFC1E40)
    {
        g_000000014AFC1E40 = sub_0000000142B0DB30;
    }
    InstancePtr pInstance = g_000000014AFC1E40(filename, nMode, prevInstance, pPosition, tAppearance);
    if (prevInstance != nullptr)
    {
        for (int i = 0; i < 16; ++i)
        {
            entity e = sub_0000000142B0CBE0(registry, (unsigned char)i, pInstance->GetEntities());
            if (registry->sub_0000000141133560(e))
            {
                MeshComponent* pMesh = registry->sub_0000000140672C60(e);
                if (pMesh)
                {
                    pMesh->pMesh->sub_0000000142F68520(aAppearance[i]);
                }
            }
        }
    }
    entity eUnit = pInstance->GetEntity();
    UnitComponent& tUnit = registry->sub_0000000142B12D50(eUnit);
    tUnit.pInstance = pInstance;
    tUnit.v00 = vUnit;
    tUnit.n24 = nState;
    tUnit.b28 = bState;
    TransformComponent& tTransform = registry->sub_00000001410EEA60(eUnit);
    if (prevInstance == nullptr)
    {
        Matrix4 mOld = tTransform.sub_0000000141024840();
        mTransform = sub_0000000141027E40(mOld, mTransform);
    }
    tTransform.sub_000000014106FAB0(mTransform);
    SkeletonComponent* pSkeleton = registry->sub_000000014105E7A0(eUnit);
    if (pSkeleton && pSkeleton->skeleton)
    {
        for (const entity& e : pInstance->GetEntities())
        {
            MeshComponent* pMesh = registry->sub_0000000140672C60(e);
            if (pMesh)
            {
                pMesh->pMesh->sub_0000000142F672A0(pSkeleton->skeleton);
            }
        }
        AnimatorComponent& tAnimator = registry->sub_000000014105AC60(eUnit);
        if (pAnimation)
        {
            tAnimator.animator.sub_0000000142EB4EF0(pSkeleton->skeleton, pAnimation, tParams, fSpeed, 0, 0.0f, 0.0f, false);
        }
    }
    if (pInstance->GetDefinition()->sub_00000001413AE450() == 1)
    {
        if (registry->sub_0000000141254EB0(pInstance->GetEntity()))
        {
            PaletteComponent tPalettes = registry->sub_0000000142A8B120(pInstance->GetEntity());
            if (tPalettes)
            {
                for (const entity& e : pInstance->GetEntities())
                {
                    RenderComponent* pRender = registry->sub_000000014128D450(e);
                    if (pRender)
                    {
                        PaletteGroup& tGroup = tPalettes->groups[(unsigned int)tPalettes.n08];
                        pRender->p0 = &tGroup.a[0];
                        pRender->p1 = &tGroup.a[1];
                        pRender->p2 = &tGroup.a[2];
                        pRender->sub_00000001413AF5E0(true);
                    }
                }
            }
        }
    }
    Bounds tBounds = g_0000000147912280;
    for (const entity& e : pInstance->GetEntities())
    {
        if (MeshComponent* pMesh = registry->sub_0000000140672C60(e))
        {
            if (pInstance->GetDefinition()->sub_00000001413AE450() == 0 || pInstance->GetDefinition()->sub_00000001413AE450() == 1)
            {
                ShadowComponent& tShadow = registry->sub_000000014124E590(e);
                tShadow.sub_00000001413AF540(true);
            }
        }
        BoundsComponent* pBounds = registry->sub_000000014128CB90(e);
        if (pBounds)
        {
            sub_000000014402DB30(&tBounds, pBounds->b);
        }
    }
    registry->sub_0000000141238B10(eUnit, tBounds, tBounds);
    return pInstance;
}
