// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BCAF0;
struct Object_141635DE0;
struct Object_141635DE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x298];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x2F];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x27];
    unsigned char n300;                 // 0x300
};

extern char g_0000000145FB4028[];   // 0x0000000145FB4028
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001406BCAF0(Object_1406BCAF0*, void*, void*);   // 0x00000001406BCAF0
void* sub_0000000141635E90(void*);   // 0x0000000141635E90

// 0x0000000141635DE0
void* Object_141636A90(Object_141635DE0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0((Object_1406BCAF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FB4028;
    pArg1->p2A0 = 0;
    sub_0000000141635E90(&pArg1->n2A8);
    InlineString16(&pArg1->n2D8);
    InlineString16(&pArg1->n300);
    return pArg1;
}
