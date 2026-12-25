// The code of 0x0000000143452EC0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Target_143E12150
{
    virtual void v0();
    virtual void v1();
    virtual void* v3(void*);
};
struct Object_143E12150
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Target_143E12150* p10;                  // 0x10
};

// 0x0000000143E12150
void* sub_0000000143E12150(Object_143E12150* pThis, void* pArg)
{
    return pThis->p10->v3(pArg);
}
