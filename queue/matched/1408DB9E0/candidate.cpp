// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1408DB9E0;
struct Object_1408DB9E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
};

extern char g_0000000145CB4CB0[];   // 0x0000000145CB4CB0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001408DB9E0
void* sub_00000001408DB9E0(Object_1408DB9E0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4CB0;
    pArg1->n88 = 1;
    return pArg1;
}
