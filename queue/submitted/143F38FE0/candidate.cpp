// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BCAF0;
struct Object_143F38FE0;
struct Object_143F38FE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x298];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};

extern char g_00000001489C21F8[];   // 0x00000001489C21F8
void* sub_00000001406BCAF0(Object_1406BCAF0*, void*, void*);   // 0x00000001406BCAF0

// 0x0000000143F38FE0
void* sub_0000000143F38FE0(Object_143F38FE0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0((Object_1406BCAF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C21F8;
    pArg1->p2A0 = 0;
    pArg1->p2A8 = 0;
    return pArg1;
}
