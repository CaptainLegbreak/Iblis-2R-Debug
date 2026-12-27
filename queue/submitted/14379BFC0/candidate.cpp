// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379BFC0;
struct Object_14379BFC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

extern void* g_000000014826F128;   // 0x000000014826F128
void sub_000000014379E7F0(void*, void*, void*, void*, void*, void*);   // 0x000000014379E7F0

// 0x000000014379BFC0
void sub_000000014379BFC0(void* dst, void* dstLen, Object_14379BFC0* v)
{
    sub_000000014379E7F0(dst, dstLen, g_000000014826F128, &v->n00, &v->n10, &v->n20);
}
