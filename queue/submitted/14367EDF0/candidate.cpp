// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436815B0;
struct Object_14367EDF0;
struct Object_14367EDF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char a20[48];
    unsigned char n50;                  // 0x50
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
int sub_00000001436BE6E0(void*, unsigned long long, unsigned long long);   // 0x00000001436BE6E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014367EDF0
void* sub_000000014367EDF0(void* pArg1)
{
    Object_14367EDF0* pLocal1 = (Object_14367EDF0*)((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(104);
    if (pLocal1)
    {
        pLocal1->p00 = pArg1;
        pLocal1->p08 = 0;
        pLocal1->p10 = 0;
        pLocal1->p18 = 0;
        memset(pLocal1->a20, 45, 24);
        if (sub_00000001436BE6E0(pArg1, (unsigned long long)(&pLocal1->a20[24]), 17))
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
            return 0;
        }
        sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 0, 0);
    }
    return pLocal1;
}
