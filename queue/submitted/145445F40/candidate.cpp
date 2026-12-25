// The code of 0x000000014537EFD0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_145445F40
{
    virtual void v0();
    virtual void vx0();
    virtual void vx1();
    virtual void vx2();
    virtual void vx3();
    virtual void vx4();
    virtual void* v1(void*, void*);
};
struct Object_145445F40
{
    Target_145445F40* p00;                  // 0x00
};

// 0x0000000145445F40
void* sub_0000000145445F40(Object_145445F40* pThis, void* pArg2, void* pArg3)
{
    return pThis->p00->v1(pArg2, pArg3);
}
