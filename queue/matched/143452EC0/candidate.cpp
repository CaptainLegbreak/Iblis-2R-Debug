// iblis: std:c++17
// Hands a call on to the object it holds; the names are placeholders.
struct Target_143452EC0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* v3(void*);
};
struct Object_143452EC0
{
    void* p00;                              // 0x00
    Target_143452EC0* p08;                  // 0x08
};

// 0x0000000143452EC0
void* sub_0000000143452EC0(Object_143452EC0* pThis, void* pArg)
{
    return pThis->p08->v3(pArg);
}
