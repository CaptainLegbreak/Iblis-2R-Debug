// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140667AB0;
struct Object_140667AB0_1;
struct Object_140667A30;
struct Object_140667A30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern unsigned char g_0000000145C6AFE3;   // 0x0000000145C6AFE3
void* sub_0000000140667AB0(Object_140667AB0*, unsigned char, Object_140667AB0_1*);   // 0x0000000140667AB0
void* sub_0000000140671B10(void*);   // 0x0000000140671B10
void* sub_0000000140671DB0();   // 0x0000000140671DB0

// 0x0000000140667A30
void* sub_0000000140667A30(Object_140667A30* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2 = g_0000000145C6AFE3;
    void* pLocal3 = sub_0000000140671B10(pArg3);
    sub_0000000140667AB0((Object_140667AB0*)pLocal1, nLocal2, (Object_140667AB0_1*)pLocal3);
    pArg1->p18 = sub_0000000140671DB0();
    return pArg1;
}
