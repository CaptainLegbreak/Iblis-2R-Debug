// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AC0A0;
struct Object_1435AC0A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
};

extern char g_00000001482298A8[];   // 0x00000001482298A8
void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_00000001435AE470(void*, void*, int, int);   // 0x00000001435AE470
void* sub_00000001435AE6D0(void*);   // 0x00000001435AE6D0

// 0x00000001435AC0A0
void* sub_00000001435AC0A0(Object_1435AC0A0* pArg1, void* pArg2)
{
    sub_00000001435AE6D0(pArg1);
    pArg1->p00 = g_00000001482298A8;
    pArg1->p08 = pArg2;
    sub_00000001435AE470(&pArg1->n10, sub_0000000143537330(), 32, 1);
    IntSettings(&pArg1->nB0, (long long)sub_0000000143537330());
    pArg1->pD0 = 0;
    pArg1->nD8 = 0;
    return pArg1;
}
