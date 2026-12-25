// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F3F5A0;
struct Object_143F3F5A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
};

extern char g_00000001489C40D0[];   // 0x00000001489C40D0
void sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0

// 0x0000000143F3F5A0
void* Object_143F3F8D0(Object_143F3F5A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C40D0;
    pArg1->p2B0 = 0;
    pArg1->p2B8 = 0;
    return pArg1;
}
