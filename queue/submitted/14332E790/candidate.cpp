// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332E790;
struct Object_14332E790
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Interface_14332E790
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};


// 0x000000014332E790
void sub_000000014332E790(Object_14332E790* pArg1)
{
    pArg1->p10 = ((Interface_14332E790*)pArg1->p00)->vf1(pArg1->p08, 16);
}
