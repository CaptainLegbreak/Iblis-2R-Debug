// Starting point from Iblis-2R, Release 0x1409B7610 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001409A4740(char* pIndex, void* pKey);

struct sub_0000000143360C20_Item
{
    char aUnk00[0x18];
    void* pFirstKey;                        // 0x18
    char aUnk20[8];
    void* pSecondKey;                       // 0x28
};

class sub_0000000143360C20_Sink
{
public:
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void Release(sub_0000000143360C20_Item* pItem);   // +0x20
};

struct sub_0000000143360C20_Context
{
    char aUnk00[0x10];
    sub_0000000143360C20_Sink* pSink;       // 0x10
};

// 0x0000000143360C20
void sub_0000000143360C20(sub_0000000143360C20_Context* pThis, sub_0000000143360C20_Item* pItem)
{
    if (!pItem)
        return;
    sub_00000001409A4740(reinterpret_cast<char*>(pThis) + 0x8D8, pItem->pFirstKey);
    sub_00000001409A4740(reinterpret_cast<char*>(pThis) + 0x9D8, pItem->pSecondKey);
    pThis->pSink->Release(pItem);
}
