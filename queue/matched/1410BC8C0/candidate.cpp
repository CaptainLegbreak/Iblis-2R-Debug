// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410BC8C0;
struct Object_1410BC8C0_1;
struct Object_1410BC8C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1410BC8C0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_00000001410EB450(void*);   // 0x00000001410EB450
void sub_0000000141109970(void*, void*);   // 0x0000000141109970

// 0x00000001410BC8C0
void* sub_00000001410BC8C0(Object_1410BC8C0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1410BC8C0_1*)sub_000000014074B3C0(pArg2))->p00;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141109970(pLocal1, sub_00000001410EB450(pArg3));
    return pArg1;
}
