// The code of 0x0000000143452EC0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_143452FD0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vx0();
    virtual void vx1();
    virtual void vx2();
    virtual void vx3();
    virtual void* v3(void*);
};
struct Object_143452FD0
{
    void* p00;                              // 0x00
    Target_143452FD0* p08;                  // 0x08
};

// 0x0000000143452FD0
void* sub_0000000143452FD0(Object_143452FD0* pThis, void* pArg)
{
    return pThis->p08->v3(pArg);
}
