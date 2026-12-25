// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_143F36D70;
struct Object_143F36D70
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x3];
    int n16C;                           // 0x16C
};

extern char g_00000001489C1E90[];   // 0x00000001489C1E90
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F36D70
void* sub_0000000143F36D70(Object_143F36D70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C1E90;
    pArg1->n168 = 0;
    pArg1->n16C = 2;
    return pArg1;
}
