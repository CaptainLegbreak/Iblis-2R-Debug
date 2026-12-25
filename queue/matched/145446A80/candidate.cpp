// The code of 0x000000014537EFD0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_145446A80
{
    virtual void v0();
    virtual void vx0();
    virtual void vx1();
    virtual void vx2();
    virtual void vx3();
    virtual void vx4();
    virtual void vx5();
    virtual void* v1(void*, void*);
};
struct Object_145446A80
{
    Target_145446A80* p00;                  // 0x00
};

// 0x0000000145446A80
void* sub_0000000145446A80(Object_145446A80* pThis, void* pArg2, void* pArg3)
{
    return pThis->p00->v1(pArg2, pArg3);
}
