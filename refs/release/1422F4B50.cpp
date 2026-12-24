// Starting point from Iblis-2R, Release 0x140F4A7F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Visits one repeated field: describes it (base, count, stride defaulting to 4, element kind 0x1f) and hands it to
// the shared walker with this kind's per-element callback.
struct FieldRef_140F4A7F0
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C, 0 means 4
};

struct FieldInfo_140F4A7F0
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C
    int nKind;              // 0x10

    FieldInfo_140F4A7F0(const FieldRef_140F4A7F0* pField, int nElementKind)
    {
        int nFieldStride = pField->nStride ? pField->nStride : 4;
        pBase = pField->pBase;
        nCount = pField->nCount;
        nStride = nFieldStride;
        nKind = nElementKind;
    }
};

struct Context_140F4A7F0;
struct Target_140F4A7F0;

typedef bool (*ElementFn_140F4A7F0)(Context_140F4A7F0* pContext, const FieldInfo_140F4A7F0* pInfo, int nFirst, int nLast, void* pOut);

struct Visitor_140F4A7F0
{
    ElementFn_140F4A7F0 pfnElement;
    int nFlags;
};

bool sub_0000000140F45E80(Context_140F4A7F0* pContext, const FieldInfo_140F4A7F0* pInfo, int nFirst, int nLast, void* pOut);
void sub_00000001422EAB70(Context_140F4A7F0* pContext, Target_140F4A7F0* pTarget, const FieldInfo_140F4A7F0& tInfo, Visitor_140F4A7F0 tVisitor);   // 0x00000001422EAB70

// 0x00000001422F4B50
void sub_00000001422F4B50(const FieldRef_140F4A7F0* pField, Context_140F4A7F0* pContext, Target_140F4A7F0* pTarget)
{
    FieldInfo_140F4A7F0 tInfo(pField, 0x1f);
    Visitor_140F4A7F0 tVisitor = { sub_0000000140F45E80, 0 };
    sub_00000001422EAB70(pContext, pTarget, tInfo, tVisitor);
}
