// The code of 0x000000014537EFD0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_1453A6070
{
    virtual void v0();
    virtual void vx0();
    virtual void* v1(void*, void*);
};
struct Object_1453A6070
{
    Target_1453A6070* p00;                  // 0x00
};

// 0x00000001453A6070
void* sub_00000001453A6070(Object_1453A6070* pThis, void* pArg2, void* pArg3)
{
    return pThis->p00->v1(pArg2, pArg3);
}
