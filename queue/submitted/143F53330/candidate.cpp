// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F53330;
struct Object_143F53330
{
    void* p00;                          // 0x00
    char _unk0x08[0x150];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
};

extern char g_00000001489C7BB8[];   // 0x00000001489C7BB8
void* Object_1415B9390(void*, void*, void*);   // 0x0000000140894CE0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143F53330
void* sub_0000000143F53330(Object_143F53330* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B9390(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C7BB8;
    pArg1->n158 = 0;
    pArg1->n15C = 0;
    pArg1->p160 = 0;
    pArg1->n168 = 0;
    return pArg1;
}
