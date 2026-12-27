// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379B7E0;
struct Object_14379B7E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern void* g_000000014826F008;   // 0x000000014826F008
void sub_000000014379DB00(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379DB00

// 0x000000014379B7E0
void sub_000000014379B7E0(void* dst, void* dstLen, Object_14379B7E0* v)
{
    sub_000000014379DB00(dst, dstLen, g_000000014826F008, (void*)"bcVec4", &v->n00, &v->n04, &v->n08, &v->n0C);
}
