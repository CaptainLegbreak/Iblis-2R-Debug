// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14306CF50;
struct Object_14306CF50
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};

extern char g_0000000147C774B8[];   // 0x0000000147C774B8
void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void sub_000000014306DC30(void*, void*);   // 0x000000014306DC30

// 0x000000014306CF50
void* sub_000000014306CF50(Object_14306CF50* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C774B8;
    void* pLocal1 = &pArg1->n38;
    sub_00000001405D8670(pLocal1, pArg3);
    return pArg1;
}
