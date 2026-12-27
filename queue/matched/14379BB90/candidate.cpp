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
void sub_000000014379BB90(void* dst, void* dstLen, Object_14379BB90* v)
{
    sub_000000014379E710(dst, dstLen, (void*)"bcPQTransform{ .p = {}, .q = {} }", &v->n00, &v->n10);
}
