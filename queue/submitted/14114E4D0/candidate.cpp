// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include <intrin.h>

struct UNIT;
struct EntityConfig;
struct D2Record141374A40Strc;

struct Vector3_14114E4D0
{
    float x;
    float y;
    float z;
};
struct Point_14114E4D0
{
    float x;
    float y;
};
struct Matrix_14114E4D0
{
    __m128 tRight;
    __m128 tUp;
    __m128 tForward;
    __m128 tPosition;
};
struct Tag_14114E4D0
{
    unsigned char n00;
};
struct Handle_14114E4D0
{
    Handle_14114E4D0(const Handle_14114E4D0&);   // 0x00000001412B1F80
    // iblis: differs a constructor
    ~Handle_14114E4D0();   // 0x00000001412C7B50
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct ViewEntry_14114E4D0
{
    unsigned char n00;
};
struct ViewResult_14114E4D0
{
    ViewEntry_14114E4D0& Get() const;   // 0x000000014124D230
    // iblis: differs a member function
    void* p;
};
struct View_14114E4D0
{
    bool IsEmpty() const;   // 0x00000001413E3030
    // iblis: differs a member function
    int Front() const;   // 0x00000001413E8F90
    // iblis: differs a member function
    ViewResult_14114E4D0 Get(int) const;   // 0x000000014124B010
    // iblis: differs a member function
    void* p;
};
struct Definition_14114E4D0
{
    View_14114E4D0 GetView(Tag_14114E4D0);   // 0x000000014129C650
    // iblis: differs a member function
};
struct DefinitionOwner_14114E4D0
{
    Definition_14114E4D0* GetRegistry() const;   // 0x0000000141119D10
    // iblis: differs a member function
};
struct DefinitionPointer_14114E4D0
{
    DefinitionPointer_14114E4D0(const DefinitionPointer_14114E4D0&);
    ~DefinitionPointer_14114E4D0();   // 0x0000000141066C60
    // iblis: differs a destructor
    DefinitionOwner_14114E4D0* operator->() const;   // 0x000000014106B440
    // iblis: differs an operator
    void* _unk0x00[2];
};
bool IsNotNull(const DefinitionPointer_14114E4D0&, decltype(nullptr));   // 0x0000000141049570
// iblis: differs an operator
struct EntityObject_14114E4D0
{
    int GetEntity() const;   // 0x0000000140680A10
    // iblis: differs a member function
    DefinitionPointer_14114E4D0 GetDefinition() const;   // 0x00000001413ADA80
    // iblis: differs a member function
};
struct Entity_14114E4D0
{
    Entity_14114E4D0(const Entity_14114E4D0&);
    ~Entity_14114E4D0();   // 0x0000000140679190
    // iblis: differs a destructor
    Entity_14114E4D0& operator=(Entity_14114E4D0&&);   // 0x00000001410686D0
    // iblis: differs an operator
    EntityObject_14114E4D0* operator->() const;   // 0x000000014067B010
    // iblis: differs an operator
    void* _unk0x00[2];
};
struct Model_14114E4D0
{
    int FindBone(const char*);   // 0x00000001430019C0
    // iblis: differs a member function
    Matrix_14114E4D0 GetBone(int);   // 0x0000000143001A60
    // iblis: differs a member function
};
struct ModelHandle_14114E4D0
{
    Model_14114E4D0* operator->() const;   // 0x0000000141384520
    // iblis: differs an operator
    void* p;
};
struct ModelComponent_14114E4D0
{
    ModelHandle_14114E4D0 t00;
};
struct Registry_14114E4D0
{
    void* GetTransform(int);   // 0x000000014105E810
    // iblis: differs a member function
    ModelComponent_14114E4D0* GetModel(int);   // 0x000000014105E7A0
    // iblis: differs a member function
};
enum class TargetType_14114E4D0 : unsigned char
{
    Unit = 2
};
struct MissileTarget_14114E4D0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    TargetType_14114E4D0 n08;           // 0x08
};
struct UnitTranslationLayer
{
    Entity_14114E4D0 GetEntity(UNIT*, bool, bool);   // 0x000000014113DD30
    // iblis: differs a member function
    void sub_000000014114F3E0(Handle_14114E4D0, UNIT*);   // 0x000000014114F3E0
    // iblis: differs a member function, with an object by value
    void sub_000000014114E4D0(Handle_14114E4D0 tObject, Registry_14114E4D0* pRegistry, UNIT* hMissile);
};

extern char g_000000014AA56BF0[];   // 0x000000014AA56BF0
extern char g_000000014AA56C60[];   // 0x000000014AA56C60
extern char g_000000014AA56C78[];   // 0x000000014AA56C78
bool bcIsStrNullOrEmpty(const char*);   // 0x0000000140362310
// iblis: differs the names and types here are placeholders
const char* c_str(void*);   // 0x000000014033DC20
// iblis: differs the names and types here are placeholders
UNIT* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs the names and types here are placeholders
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140AF2AA0(void*, int*, int*);   // 0x0000000140AF2AA0
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_0000000141049200(const Entity_14114E4D0&, void*);   // 0x0000000141049200
// iblis: differs the names and types here are placeholders
bool sub_00000001410495A0(const Entity_14114E4D0&, void*);   // 0x00000001410495A0
// iblis: differs the names and types here are placeholders
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
Matrix_14114E4D0 Multiply(const Matrix_14114E4D0&, const Matrix_14114E4D0&);   // 0x0000000141027E40
// iblis: differs an object is returned
Vector3_14114E4D0 ToVector3(__m128);   // 0x000000014046D230
// iblis: differs an object is returned
Vector3_14114E4D0 sub_0000000141420670(Point_14114E4D0, void*, unsigned char);   // 0x0000000141420670
// iblis: differs an object is returned
void sub_0000000141154310(Handle_14114E4D0, void*, bool);   // 0x0000000141154310
// iblis: differs an object is passed by value
void sub_00000001411543E0(Handle_14114E4D0, void*, Vector3_14114E4D0);   // 0x00000001411543E0
// iblis: differs an object is passed by value

// 0x000000014114E4D0
void UnitTranslationLayer::sub_000000014114E4D0(Handle_14114E4D0 tObject, Registry_14114E4D0* pRegistry, UNIT* hMissile)
{
    if (!pRegistry || !hMissile)
    {
        return;
    }
    void* pData = sub_0000000140AF4980(hMissile);
    if (!pData)
    {
        return;
    }
    int nOwnerId = -1;
    int nOwnerType = 6;
    sub_0000000140AF2AA0(hMissile, &nOwnerType, &nOwnerId);
    UNIT* hOwner = UnitGetFromId(nOwnerId, nOwnerType);
    const bool bOwnerGone = !hOwner || UnitIsDead(hOwner);
    sub_0000000141154310(tObject, g_000000014AA56C78, bOwnerGone);
    if (!bOwnerGone && hOwner && UnitGetType(hOwner) == 1)
    {
        sub_000000014114F3E0(tObject, hOwner);
    }
    MissileTarget_14114E4D0* pTarget = (MissileTarget_14114E4D0*)pData;
    bool bGround = false;
    Vector3_14114E4D0 tPosition;
    if (pTarget->n08 == TargetType_14114E4D0::Unit)
    {
        UNIT* hTarget = UnitGetFromId(pTarget->n00, pTarget->n04);
        if (!hTarget)
        {
            hTarget = hMissile;
        }
        Entity_14114E4D0 tTarget = GetEntity(hTarget, true, false);
        if (sub_0000000141049200(tTarget, nullptr) && hTarget != hMissile)
        {
            tTarget = GetEntity(hMissile, true, false);
        }
        if (sub_0000000141049200(tTarget, nullptr))
        {
            return;
        }
        void* pTransform = pRegistry->GetTransform(tTarget->GetEntity());
        if (!pTransform)
        {
            return;
        }
        Matrix_14114E4D0 tWorld = *(const Matrix_14114E4D0*)sub_00000001406E8540((D2Record141374A40Strc*)pTransform);
        Entity_14114E4D0 tMissile = GetEntity(hMissile, true, false);
        if (sub_00000001410495A0(tMissile, nullptr) && IsNotNull(tMissile->GetDefinition(), nullptr))
        {
            if (Definition_14114E4D0* pDefinition = tMissile->GetDefinition()->GetRegistry())
            {
                View_14114E4D0 tView = pDefinition->GetView({});
                if (!tView.IsEmpty())
                {
                    const ViewResult_14114E4D0& tResult = tView.Get(tView.Front());
                    ViewEntry_14114E4D0& tEntry = tResult.Get();
                    const char* szBone = c_str(&tEntry.n00);
                    if (!bcIsStrNullOrEmpty(szBone))
                    {
                        ModelComponent_14114E4D0* pModel = pRegistry->GetModel(tTarget->GetEntity());
                        if (pModel && sub_000000014119DC20(&pModel->t00, nullptr))
                        {
                            int nBone = pModel->t00->FindBone(szBone);
                            if (nBone != -1)
                            {
                                Matrix_14114E4D0 tBone = pModel->t00->GetBone(nBone);
                                Matrix_14114E4D0 tParent = tWorld;
                                tWorld = Multiply(tParent, tBone);
                            }
                        }
                    }
                }
            }
        }
        tPosition = ToVector3(tWorld.tPosition);
    }
    else
    {
        bGround = true;
        tPosition = sub_0000000141420670(Point_14114E4D0{ (float)pTarget->n00, (float)pTarget->n04 }, nullptr, 0);
    }
    sub_0000000141154310(tObject, g_000000014AA56C60, bGround);
    sub_00000001411543E0(tObject, g_000000014AA56BF0, tPosition);
}
