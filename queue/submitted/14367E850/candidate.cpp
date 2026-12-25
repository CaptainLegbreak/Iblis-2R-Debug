// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367E850;
struct Object_14367E850
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here

// 0x000000014367E850
void sub_000000014367E850(Object_14367E850* pArg1)
{
    do
    {
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p00);
        pArg1->p00 = 0;
    } while (false);
    pArg1->p10 = 0;
    pArg1->p08 = 0;
}
