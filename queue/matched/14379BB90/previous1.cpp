// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379BB90;
struct Object_14379BB90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void sub_000000014379E710(void*, void*, void*, void*, void*);   // 0x000000014379E710

// 0x000000014379BB90
void sub_000000014379BB90(void* pArg1, void* pArg2, Object_14379BB90* pArg3)
{
    sub_000000014379E710(pArg1, pArg2, (void*)"bcPQTransform{ .p = {}, .q = {} }", &pArg3->n00, &pArg3->n10);
}
