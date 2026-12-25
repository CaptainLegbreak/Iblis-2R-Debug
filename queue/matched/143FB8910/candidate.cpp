// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB8910;
struct Object_143FB8910
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};

extern char g_00000001489D8228[];   // 0x00000001489D8228
void sub_0000000143F31150(void*);   // 0x0000000143F31150
void sub_0000000143FB8550(void*);   // 0x0000000143FB8550

// 0x0000000143FB8910
void* sub_0000000143FB8910(Object_143FB8910* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143FB8550(pArg1);
    pArg1->p00 = g_00000001489D8228;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    sub_0000000143F31150(&pArg1->n18);
    return pArg1;
}
