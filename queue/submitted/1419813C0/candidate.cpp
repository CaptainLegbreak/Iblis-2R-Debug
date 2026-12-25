// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419813C0;
struct Object_1419813C0
{
    void* p00;                          // 0x00
};

extern char g_000000014600C748[];   // 0x000000014600C748
void sub_0000000141980AB0(void*);   // 0x0000000141980AB0
void sub_0000000143829430(void*, int);   // 0x0000000143829430

// 0x00000001419813C0
void* sub_00000001419813C0(Object_1419813C0* pArg1)
{
    sub_0000000141980AB0(pArg1);
    pArg1->p00 = g_000000014600C748;
    sub_0000000143829430(pArg1, 168);
    return pArg1;
}
