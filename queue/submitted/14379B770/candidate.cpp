// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379B770;
struct Object_14379B770
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014826EFE0;   // 0x000000014826EFE0
void sub_000000014379D9E0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379D9E0

// 0x000000014379B770
void sub_000000014379B770(void* dst, void* dstLen, Object_14379B770* v)
{
    sub_000000014379D9E0(dst, dstLen, g_000000014826EFE0, (void*)"bcVec3", &v->n00, &v->n04, &v->n08);
}
