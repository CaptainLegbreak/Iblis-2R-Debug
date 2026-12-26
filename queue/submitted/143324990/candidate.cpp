// 0x0000000143324990  Source/Packages/prism/runtime/src/api/dx11/dx11_backend.cpp

struct Interface_143324990
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*, void*, int, void*, int, void*, void*, void*);
    virtual void vf2();
};
struct Object_143324990_A
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x27];
    char n48;                           // 0x48
    char _unk0x49[0xF];
    char n58;                           // 0x58
    char _unk0x59[0x7];
    Interface_143324990* p60;           // 0x60
};
struct Object_143324990_C
{
    char _unk0x00[0x48];
    char n48;                           // 0x48
    char _unk0x49[0x2F];
    void* p78;                          // 0x78
};
struct Object_143324990_D
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};
struct Object_143324990_1
{
    Object_143324990_A* p00;            // 0x00
    Object_143324990_C* p08;            // 0x08
    Object_143324990_D** p10;           // 0x10
    int* p18;                           // 0x18
};

// 0x0000000143324990
void* sub_0000000143324990(Object_143324990_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00->p60->vf1(
        pArg2,
        pArg1->p08->p78,
        &pArg1->p08->n48,
        (*pArg1->p10)->pE8,
        *pArg1->p18,
        pArg3,
        nArg4,
        &pArg1->p00->n20,
        &pArg1->p00->n58,
        &pArg1->p00->n48);
    return pArg2;
}
