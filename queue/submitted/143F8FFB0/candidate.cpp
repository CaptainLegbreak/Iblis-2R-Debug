// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408DBA40;
struct Object_143F8FFB0;
struct Object_143F8FFB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2F8];
    void* p300;                         // 0x300
    int n308;                           // 0x308
};

extern char g_00000001489D4030[];   // 0x00000001489D4030
void* sub_00000001415A0060(Object_1408DBA40*, void*, void*);   // 0x00000001415A0060

// 0x0000000143F8FFB0
void* Object_143F901E0(Object_143F8FFB0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415A0060((Object_1408DBA40*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D4030;
    pArg1->p300 = 0;
    pArg1->n308 = 0;
    return pArg1;
}
