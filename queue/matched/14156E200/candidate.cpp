// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14156E200;
struct Object_14156E200
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000141572D60(void*);   // 0x0000000141572D60
void sub_0000000141573AF0(void*, void*, void*);   // 0x0000000141573AF0

// 0x000000014156E200
void* sub_000000014156E200(Object_14156E200* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000141572D60(pArg3);
    void* pLocal3 = sub_000000014074B3C0(pArg2);
    sub_0000000141573AF0(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
