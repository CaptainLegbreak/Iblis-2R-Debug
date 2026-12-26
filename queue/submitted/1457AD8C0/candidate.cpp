// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457FAFA0;
struct Object_1457AD8C0;
struct Object_1457AD8C0_1;
struct Object_1457AD8C0_2;
struct Object_1457AD8C0
{
    Object_1457AD8C0_2* p00;            // 0x00
};
struct Object_1457AD8C0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1457AD8C0_2
{
    Object_1457AD8C0_1* p00;            // 0x00
};
struct Interface_1457AD8C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
    virtual void vf5();
    virtual void* vf6();
};

void* sub_00000001457FAFA0(Object_1457FAFA0*, void*, void*, void*);   // 0x00000001457FAFA0

// 0x00000001457AD8C0
void* sub_00000001457AD8C0(Object_1457AD8C0* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1457AD8C0*)pArg1->p00)->vf4();
    void* pLocal2 = ((Interface_1457AD8C0*)pArg1->p00)->vf6();
    void* pLocal3 = ((void* (*)(void*))pArg1->p00->p00->p28)(&pArg1->p00->p00);
    return sub_00000001457FAFA0((Object_1457FAFA0*)pArg2, pLocal3, pLocal2, pLocal1);
}
