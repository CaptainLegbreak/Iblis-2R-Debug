// The code of 0x000000014537EFD0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_14544A410
{
    virtual void v0();
    virtual void vx0();
    virtual void vx1();
    virtual void vx2();
    virtual void vx3();
    virtual void* v1(void*, void*);
};
struct Object_14544A410
{
    Target_14544A410* p00;                  // 0x00
};

// 0x000000014544A410
void* sub_000000014544A410(Object_14544A410* pThis, void* pArg2, void* pArg3)
{
    return pThis->p00->v1(pArg2, pArg3);
}
