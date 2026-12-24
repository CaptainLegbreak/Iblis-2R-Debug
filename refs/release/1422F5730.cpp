// Starting point from Iblis-2R, Release 0x140F4AA20 (another build of the same source): right about what the function does, not about Debug's exact form.
// Visits one repeated field: describes it (base, count, stride defaulting to 4, element kind 0x19) and hands it to
// the shared walker with this kind's per-element callback.
struct FieldRef_140F4AA20
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C, 0 means 4
};

struct FieldInfo_140F4AA20
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C
    int nKind;              // 0x10

    FieldInfo_140F4AA20(const FieldRef_140F4AA20* pField, int nElementKind)
    {
        int nFieldStride = pField->nStride ? pField->nStride : 4;
        pBase = pField->pBase;
        nCount = pField->nCount;
        nStride = nFieldStride;
        nKind = nElementKind;
    }
};

struct Context_140F4AA20;
struct Target_140F4AA20;

typedef bool (*ElementFn_140F4AA20)(Context_140F4AA20* pContext, const FieldInfo_140F4AA20* pInfo, int nFirst, int nLast, void* pOut);

struct Visitor_140F4AA20
{
    ElementFn_140F4AA20 pfnElement;
    int nFlags;
};

bool sub_0000000140F463A0(Context_140F4AA20* pContext, const FieldInfo_140F4AA20* pInfo, int nFirst, int nLast, void* pOut);
void sub_00000001422EAB70(Context_140F4AA20* pContext, Target_140F4AA20* pTarget, const FieldInfo_140F4AA20& tInfo, Visitor_140F4AA20 tVisitor);   // 0x00000001422EAB70

// 0x00000001422F5730
void sub_00000001422F5730(const FieldRef_140F4AA20* pField, Context_140F4AA20* pContext, Target_140F4AA20* pTarget)
{
    FieldInfo_140F4AA20 tInfo(pField, 0x19);
    Visitor_140F4AA20 tVisitor = { sub_0000000140F463A0, 0 };
    sub_00000001422EAB70(pContext, pTarget, tInfo, tVisitor);
}
