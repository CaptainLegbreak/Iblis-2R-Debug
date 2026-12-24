// Starting point from Iblis-2R, Release 0x140F4A780 (another build of the same source): right about what the function does, not about Debug's exact form.
// Visits one repeated field: describes it (base, count, stride defaulting to 4, element kind 0x1f) and hands it to
// the shared walker with this kind's per-element callback.
struct FieldRef_140F4A780
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C, 0 means 4
};

struct FieldInfo_140F4A780
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C
    int nKind;              // 0x10

    FieldInfo_140F4A780(const FieldRef_140F4A780* pField, int nElementKind)
    {
        int nFieldStride = pField->nStride ? pField->nStride : 4;
        pBase = pField->pBase;
        nCount = pField->nCount;
        nStride = nFieldStride;
        nKind = nElementKind;
    }
};

struct Context_140F4A780;
struct Target_140F4A780;

typedef bool (*ElementFn_140F4A780)(Context_140F4A780* pContext, const FieldInfo_140F4A780* pInfo, int nFirst, int nLast, void* pOut);

struct Visitor_140F4A780
{
    ElementFn_140F4A780 pfnElement;
    int nFlags;
};

bool sub_0000000140F45D90(Context_140F4A780* pContext, const FieldInfo_140F4A780* pInfo, int nFirst, int nLast, void* pOut);
void sub_00000001422EAB70(Context_140F4A780* pContext, Target_140F4A780* pTarget, const FieldInfo_140F4A780& tInfo, Visitor_140F4A780 tVisitor);   // 0x00000001422EAB70

// 0x00000001422F48F0
void sub_00000001422F48F0(const FieldRef_140F4A780* pField, Context_140F4A780* pContext, Target_140F4A780* pTarget)
{
    FieldInfo_140F4A780 tInfo(pField, 0x1f);
    Visitor_140F4A780 tVisitor = { sub_0000000140F45D90, 0 };
    sub_00000001422EAB70(pContext, pTarget, tInfo, tVisitor);
}
