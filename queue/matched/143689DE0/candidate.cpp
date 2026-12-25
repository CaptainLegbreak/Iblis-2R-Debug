// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143689DE0;
struct Object_143689DE0_1;
struct Object_143689DE0_2;
struct Object_143689DE0
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x10];
    void* p1B8;                         // 0x1B8
    Object_143689DE0_1* p1C0;           // 0x1C0
};
struct Object_143689DE0_2
{
    long long _unk0x00[71];
};
struct Object_143689DE0_1
{
    char _unk0x00[0x8];
    Object_143689DE0_2 a08[1];
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
int sub_0000000143689410(void*);   // 0x0000000143689410

// 0x0000000143689DE0
int sub_0000000143689DE0(Object_143689DE0* pArg1)
{
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p1B8);
        pArg1->p1B8 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p1A0);
        pArg1->p1A0 = 0;
    } while (false);
    if (pArg1->p1C0)
    {
        sub_0000000143689410(&pArg1->p1C0->a08[0]);
        return sub_0000000143689410(&pArg1->p1C0->a08[1]);
    }
}
