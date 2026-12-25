// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433841E0;
struct Object_1433841E0_1;
struct Object_1433841E0
{
    void* p00;                          // 0x00
};
struct Object_1433841E0_1
{
    Object_1433841E0* p00;              // 0x00
};
struct Interface_1433841E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};


// 0x00000001433841E0
void sub_00000001433841E0(Object_1433841E0_1* pArg1)
{
    if (pArg1->p00->p00)
    {
        ((Interface_1433841E0*)pArg1->p00->p00)->vf2();
        pArg1->p00->p00 = 0;
    }
}
