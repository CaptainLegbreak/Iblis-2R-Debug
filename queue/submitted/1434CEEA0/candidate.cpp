// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CEEA0;
struct Object_1434CEEA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};

extern char g_00000001482070A8[];   // 0x00000001482070A8
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143439D70(void*);   // 0x0000000143439D70
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x00000001434CEEA0
void sub_00000001434CEEA0(Object_1434CEEA0* pArg1)
{
    pArg1->p00 = g_00000001482070A8;
    sub_0000000145343840(pArg1->p10);
    sub_00000001433DA3A0(&pArg1->n20);
    sub_0000000143439D70(pArg1);
}
