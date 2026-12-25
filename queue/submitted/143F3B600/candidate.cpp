// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F3B600;
struct Object_143F3B600
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                         // 0x2B0
    unsigned char n2B8;                 // 0x2B8
};

extern char g_00000001489C2D18[];   // 0x00000001489C2D18
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0

// 0x0000000143F3B600
void* sub_0000000143F3B600(Object_143F3B600* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C2D18;
    pArg1->p2B0 = 0;
    InlineString16(&pArg1->n2B8);
    return pArg1;
}
