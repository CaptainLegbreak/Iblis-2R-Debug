// Starting point from Iblis-2R, Release 0x140F4AA90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001422EAB70_Desc
{
    void* pData;                                     // +0x00
    int nCount;                                      // +0x08
    int nStride;                                     // +0x0C
    int nType;                                       // +0x10
};

struct sub_00000001422EAB70_Callback
{
    void (*pfnVisit)();                              // +0x00
    int nAdjust;                                     // +0x08
};

struct sub_00000001422EAB70_Source
{
    void* pData;                                     // +0x00
    int nCount;                                      // +0x08
    int nStride;                                     // +0x0C
};

void sub_00000001422EAB70(void* pTarget, void* pContext, sub_00000001422EAB70_Desc* pDesc, sub_00000001422EAB70_Callback callback);   // 0x00000001422EAB70
void sub_0000000140F464A0();

// Builds a descriptor of this entry's type over the source span (stride defaults to the type's element size) and hands it, with the caller's context, to the shared visitor
// with this entry's callback.
// 0x00000001422F5990
void sub_00000001422F5990(sub_00000001422EAB70_Source* pSource, void* pTarget, void* pContext)
{
    int nStride = pSource->nStride ? pSource->nStride : 12;
    sub_00000001422EAB70_Desc desc;
    desc.pData = pSource->pData;
    desc.nCount = pSource->nCount;
    desc.nStride = nStride;
    desc.nType = 0x21;
    sub_00000001422EAB70_Callback callback = { sub_0000000140F464A0, 0 };
    sub_00000001422EAB70(pTarget, pContext, &desc, callback);
}
