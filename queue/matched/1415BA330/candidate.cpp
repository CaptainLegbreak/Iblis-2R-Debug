// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DB70;
struct Object_1415B5BF0;
struct Object_1415BA330;
struct Object_1415BA330
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                 // 0x190
};

extern char g_0000000145FA3750[];   // 0x0000000145FA3750
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001415BA330
void* Object_1415BA580(Object_1415BA330* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA3750;
    InlineString16(&pArg1->n168);
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n190));
    return pArg1;
}
