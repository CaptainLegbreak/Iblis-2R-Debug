// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Obj_1412CCEB0;
struct Object_14088B300;
struct Interface_14088C790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf6();
};

long long sub_0000000140888BE0(Obj_1412CCEB0*);   // 0x0000000140888BE0
void* sub_000000014088B300(Object_14088B300*);   // 0x000000014088B300
int sub_000000014088C920(void*);   // 0x000000014088C920

// 0x000000014088C790
int sub_000000014088C790(void* pArg1)
{
    return sub_0000000140888BE0((Obj_1412CCEB0*)pArg1) > 0 ? sub_000000014088C920(sub_000000014088B300((Object_14088B300*)pArg1)) : ((Interface_14088C790*)pArg1)->vf6();
}
