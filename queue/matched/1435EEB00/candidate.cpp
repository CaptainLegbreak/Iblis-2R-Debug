// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EEB00;
struct Object_1435EEB00_1;
struct Object_1435EEB00_2;
struct Object_1435EEB00
{
    void* p00;                          // 0x00
};
struct Object_1435EEB00_1
{
    Object_1435EEB00_2* p00;            // 0x00
    Object_1435EEB00* p08;              // 0x08
};
struct Object_1435EEB00_2
{
    void* p00;                          // 0x00
};
struct Interface_1435EEB00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};


// 0x00000001435EEB00
void sub_00000001435EEB00(Object_1435EEB00_1* pArg1)
{
    ((Interface_1435EEB00*)pArg1->p00->p00)->vf4(pArg1->p08->p00);
}
