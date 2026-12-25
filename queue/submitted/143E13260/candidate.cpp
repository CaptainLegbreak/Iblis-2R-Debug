// The code of 0x0000000143452EC0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_143E13260
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vx0();
    virtual void vx1();
    virtual void vx2();
    virtual void vx3();
    virtual void vx4();
    virtual void vx5();
    virtual void vx6();
    virtual void vx7();
    virtual void vx8();
    virtual void vx9();
    virtual void vx10();
    virtual void vx11();
    virtual void vx12();
    virtual void vx13();
    virtual void* v3(void*);
};
struct Object_143E13260
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Target_143E13260* p10;                  // 0x10
};

// 0x0000000143E13260
void* sub_0000000143E13260(Object_143E13260* pThis, void* pArg)
{
    return pThis->p10->v3(pArg);
}
