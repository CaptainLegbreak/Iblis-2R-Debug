// iblis: std:c++17
// Hands a call on to the object it holds; the names are placeholders.
struct Target_14537EFD0
{
    virtual void v0();
    virtual void* v1(void*, void*);
};
struct Object_14537EFD0
{
    Target_14537EFD0* p00;                  // 0x00
};

// 0x000000014537EFD0
void* sub_000000014537EFD0(Object_14537EFD0* pThis, void* pArg2, void* pArg3)
{
    return pThis->p00->v1(pArg2, pArg3);
}
