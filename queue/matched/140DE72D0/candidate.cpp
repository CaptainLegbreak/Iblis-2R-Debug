struct D2GameStrc;
struct D2UnitStrc;
struct D2DamageStrc;
struct DamageCallbackStorage;
struct DamageAllocator;

void sub_000000014007F5F0(DamageCallbackStorage* pStorage);
void sub_0000000140BF8340(D2GameStrc* pGame, D2UnitStrc* pAttacker, D2UnitStrc* pDefender, D2DamageStrc* pDamage, int nFlags); // 0x0000000140BF8340
void sub_0000000140C2DC50(D2DamageStrc* pDestination, const D2DamageStrc* pSource); // 0x0000000140C2DC50
DamageAllocator* FOG_GetAllocator(); // 0x00000001436E8960

struct DamageCallbackObject
{
    virtual ~DamageCallbackObject();
};

struct DamageCallbackStorage
{
    unsigned __int64 nTaggedObject;
    char aInlineData[0x20];

    __forceinline DamageCallbackObject* getObject()
    {
        if (nTaggedObject & 1)
            return reinterpret_cast<DamageCallbackObject*>(nTaggedObject & ~1ull);
        return reinterpret_cast<DamageCallbackObject*>(this);
    }

    ~DamageCallbackStorage();   // 0x0000000140BC1940
};

struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator*, void*);
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

struct DamageList
{
    void* pData;
    unsigned __int64 nSize;
    __int64 nCapacity;

    ~DamageList();   // 0x0000000140BC1920
};

struct D2DamageStrc
{
    char aDamage[0x40];
    DamageList damageList;
    char aOtherFields[0x100];
    DamageCallbackStorage callback;
};

struct WarlockDamageContext
{
    D2GameStrc* pGame;
    D2UnitStrc* pAttacker;
    void* pReserved;
    const D2DamageStrc* pDamage;
};

// 0x0000000140DE72D0
int sub_0000000140DE72D0_ApplyCopiedDamage(const WarlockDamageContext* pContext, D2UnitStrc* pTarget)
{
    if (!pTarget)
        return 0;

    D2DamageStrc damage;
    sub_0000000140C2DC50(&damage, pContext->pDamage);
    sub_0000000140BF8340(pContext->pGame, pContext->pAttacker, pTarget, &damage, 0);
    return 1;
}
