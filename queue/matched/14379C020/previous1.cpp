// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379C020;
struct Object_14379C020
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

extern void* g_000000014826F110;   // 0x000000014826F110
void sub_000000014379E710(void*, void*, void*, void*, void*);   // 0x000000014379E710

// 0x000000014379C020
void sub_000000014379C020(void* pArg1, void* pArg2, Object_14379C020* pArg3)
{
    sub_000000014379E710(pArg1, pArg2, g_000000014826F110, &pArg3->n00, &pArg3->n10);
}
