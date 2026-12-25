// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436DBC50;
struct Object_1436DBC50_1;
struct Object_1436DBC50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436DBC50_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
int sub_000000014367EFF0(void*, void*);   // 0x000000014367EFF0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436DBC50
int sub_00000001436DBC50(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!pArg2 || !nArg3)
    {
        return sub_000000014367EFF0(pArg1, pArg2);
    }
    void* pLocal2 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nArg3 + 1));
    if (!pLocal2)
    {
        return 27;
    }
    memcpy(pLocal2, pArg2, nArg3);
    ((Object_1436DBC50_1*)((char*)pLocal2 + nArg3))->n00 = 0;
    int nLocal1 = sub_000000014367EFF0(pArg1, pLocal2);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    return nLocal1;
}
