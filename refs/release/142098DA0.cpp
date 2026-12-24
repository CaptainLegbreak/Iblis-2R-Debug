// Starting point from Iblis-2R, Release 0x1407936E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000142098DA0_Object
{
    virtual void v00(); virtual void v08(); virtual void v10();
    virtual void* Get18();
    virtual void v20(); virtual void v28();
    virtual void* Get30();
};

// 0x0000000142098DA0
bool sub_0000000142098DA0(sub_0000000142098DA0_Object* pObject)
{
    void* pFirst = pObject->Get18();
    return pFirst == pObject->Get30();
}
