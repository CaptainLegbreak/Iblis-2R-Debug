// The code of 0x000000014088C790 with other addresses and constants; the names are placeholders.
struct Obj_1412CCEB0;
struct Object_140888C30;
struct Interface_14088BF90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vx0();
    virtual int vf6();
};

long long sub_0000000140888BE0(Obj_1412CCEB0*);   // 0x0000000140888BE0
void* sub_0000000140888C30(Object_140888C30*);   // 0x0000000140888C30
int sub_000000014088C920(void*);   // 0x000000014088C920

// 0x000000014088BF90
int sub_000000014088BF90(void* pArg1)
{
    return sub_0000000140888BE0((Obj_1412CCEB0*)pArg1) > 0 ? sub_000000014088C920(sub_0000000140888C30((Object_140888C30*)pArg1)) : ((Interface_14088BF90*)pArg1)->vf6();
}
