// The code of 0x0000000143452EC0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_143E13E30
{
    virtual void v0();
    virtual void* v3(void*);
};
struct Object_143E13E30
{
    void* p00;                              // 0x00
    Target_143E13E30* p08;                  // 0x08
};

// 0x0000000143E13E30
void* sub_0000000143E13E30(Object_143E13E30* pThis, void* pArg)
{
    return pThis->p08->v3(pArg);
}
