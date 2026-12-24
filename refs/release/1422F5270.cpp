// Starting point from Iblis-2R, Release 0x140F4A940 (another build of the same source): right about what the function does, not about Debug's exact form.
// Visits one repeated field: describes it (base, count, stride defaulting to 4, element kind 0x19) and hands it to
// the shared walker with this kind's per-element callback.
struct FieldRef_140F4A940
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C, 0 means 4
};

struct FieldInfo_140F4A940
{
    char* pBase;            // 0x00
    int nCount;             // 0x08
    int nStride;            // 0x0C
    int nKind;              // 0x10

    FieldInfo_140F4A940(const FieldRef_140F4A940* pField, int nElementKind)
    {
        int nFieldStride = pField->nStride ? pField->nStride : 4;
        pBase = pField->pBase;
        nCount = pField->nCount;
        nStride = nFieldStride;
        nKind = nElementKind;
    }
};

struct Context_140F4A940;
struct Target_140F4A940;

typedef bool (*ElementFn_140F4A940)(Context_140F4A940* pContext, const FieldInfo_140F4A940* pInfo, int nFirst, int nLast, void* pOut);

struct Visitor_140F4A940
{
    ElementFn_140F4A940 pfnElement;
    int nFlags;
};

bool sub_0000000140F46150(Context_140F4A940* pContext, const FieldInfo_140F4A940* pInfo, int nFirst, int nLast, void* pOut);
void sub_00000001422EAB70(Context_140F4A940* pContext, Target_140F4A940* pTarget, const FieldInfo_140F4A940& tInfo, Visitor_140F4A940 tVisitor);   // 0x00000001422EAB70

// 0x00000001422F5270
void sub_00000001422F5270(const FieldRef_140F4A940* pField, Context_140F4A940* pContext, Target_140F4A940* pTarget)
{
    FieldInfo_140F4A940 tInfo(pField, 0x19);
    Visitor_140F4A940 tVisitor = { sub_0000000140F46150, 0 };
    sub_00000001422EAB70(pContext, pTarget, tInfo, tVisitor);
}
