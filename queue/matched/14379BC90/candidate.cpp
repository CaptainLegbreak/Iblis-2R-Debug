// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379BC90;
struct Object_14379BC90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern void* g_000000014826F140;   // 0x000000014826F140
void sub_000000014379E5F0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379E5F0

// 0x000000014379BC90
void sub_000000014379BC90(void* dst, void* dstLen, Object_14379BC90* v)
{
    sub_000000014379E5F0(dst, dstLen, g_000000014826F140, &v->n00, &v->n04, &v->n08, &v->n0C);
}
