// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_143F942A0;
struct Object_143F942A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    void* p168;                         // 0x168
    int n170;                           // 0x170
    char _unk0x174[0x4];
    unsigned char n178;                 // 0x178
};

extern char g_00000001489D5CE0[];   // 0x00000001489D5CE0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F942A0
void* sub_0000000143F942A0(Object_143F942A0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D5CE0;
    pArg1->p168 = 0;
    pArg1->n170 = 10;
    InlineString16(&pArg1->n178);
    return pArg1;
}
