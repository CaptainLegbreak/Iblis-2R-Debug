// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A13D0;
struct Object_1436A13D0_1;
struct Object_1436A13D0_2;
struct Object_1436A13D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    Object_1436A13D0_1* p28;            // 0x28
};
struct Object_1436A13D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1436A13D0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here

// 0x00000001436A13D0
void* sub_00000001436A13D0(void* pArg1, Object_1436A13D0* pArg2, void* pArg3)
{
    void* pLocal2 = &pArg2->p28->n10;
    Object_1436A13D0_2* pLocal1 = (Object_1436A13D0_2*)((void* (*)(int, void*))((void*)(*(long long*)g_0000000149ADA090)))(1, pLocal2);
    if (pLocal1)
    {
        pLocal1->p00 = pArg2;
        pLocal1->p08 = pArg3;
        if (((int (*)(void*, void*))pArg2->p10)(pArg1, pLocal1))
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
            pLocal1 = 0;
        }
    }
    return pLocal1;
}
