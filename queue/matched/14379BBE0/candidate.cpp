// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379BBE0;
struct Object_14379BBE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

extern void* g_000000014826F110;   // 0x000000014826F110
void sub_000000014379E410(void*, void*, void*, void*, void*);   // 0x000000014379E410

// 0x000000014379BBE0
void sub_000000014379BBE0(void* dst, void* dstLen, Object_14379BBE0* v)
{
    sub_000000014379E410(dst, dstLen, g_000000014826F110, &v->n00, &v->n04);
}
