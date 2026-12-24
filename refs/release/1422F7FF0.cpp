// Starting point from Iblis-2R, Release 0x140F4B270 (another build of the same source): right about what the function does, not about Debug's exact form.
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

void sub_00000001422EAB70(void* pTarget, int nFlags, sub_00000001422EAB70_Desc* pDesc, sub_00000001422EAB70_Callback callback);   // 0x00000001422EAB70
void sub_0000000140F46750();

// Builds a descriptor of type 0x21 over the source span (its own stride, no default) and hands it to the shared
// visitor with this entry's callback.
// 0x00000001422F7FF0
void sub_00000001422F7FF0(sub_00000001422EAB70_Source* pSource, void* pTarget)
{
    sub_00000001422EAB70_Desc desc;
    desc.pData = pSource->pData;
    desc.nCount = pSource->nCount;
    desc.nStride = pSource->nStride;
    desc.nType = 0x21;
    sub_00000001422EAB70_Callback callback = { sub_0000000140F46750, 0 };
    sub_00000001422EAB70(pTarget, 0, &desc, callback);
}
