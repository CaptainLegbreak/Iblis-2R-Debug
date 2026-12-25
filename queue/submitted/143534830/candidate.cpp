// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143534830;
struct Object_143534830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    int n58;                            // 0x58
};

extern char g_00000001482077F8[];   // 0x00000001482077F8
void* sub_0000000143506C40(void*, void*);   // 0x0000000143506C40
void sub_0000000143535D70(void*, void*);   // 0x0000000143535D70
void sub_0000000143535E30(void*, void*);   // 0x0000000143535E30

// 0x0000000143534830
void* sub_0000000143534830(Object_143534830* pArg1, void* pArg2)
{
    pArg1->p00 = g_00000001482077F8;
    pArg1->p08 = pArg2;
    sub_0000000143535D70(&pArg1->n10, pArg2);
    sub_0000000143535E30(&pArg1->n28, pArg2);
    sub_0000000143506C40(&pArg1->n40, pArg2);
    pArg1->n58 = 0;
    return pArg1;
}
