// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369B800;
struct Object_14369B800
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here

// 0x000000014369B800
void sub_000000014369B800(Object_14369B800* pArg1)
{
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p00);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p10);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1);
}
