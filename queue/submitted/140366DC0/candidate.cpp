// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_140366DC0;
struct Object_140366DC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    unsigned char n180;                 // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                 // 0x1A8
};

extern char g_0000000145B9BE90[];   // 0x0000000145B9BE90
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140366DC0
void* Object_1403673E0(Object_140366DC0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145B9BE90;
    pArg1->p168 = 0;
    pArg1->p170 = 0;
    pArg1->p178 = 0;
    InlineString16(&pArg1->n180);
    InlineString16(&pArg1->n1A8);
    return pArg1;
}
