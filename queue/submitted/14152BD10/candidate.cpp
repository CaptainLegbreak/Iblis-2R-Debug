// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141108CD0;
struct Object_14152BD10;
struct Object_14152BD10
{
    void* p00;                          // 0x00
    char _unk0x08[0xC8];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
};

extern char g_0000000145F64070[];   // 0x0000000145F64070
void* sub_0000000141108CD0(Object_141108CD0*, void*);   // 0x0000000141108CD0

// 0x000000014152BD10
void* sub_000000014152BD10(Object_14152BD10* pArg1, void* pArg2)
{
    sub_0000000141108CD0((Object_141108CD0*)pArg1, pArg2);
    pArg1->p00 = g_0000000145F64070;
    pArg1->pD0 = 0;
    pArg1->pD8 = 0;
    return pArg1;
}
