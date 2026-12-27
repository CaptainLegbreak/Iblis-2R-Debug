// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379BAC0;
struct Object_14379BAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void sub_000000014379E8F0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379E8F0

// 0x000000014379BAC0
void sub_000000014379BAC0(void* dst, void* dstLen, Object_14379BAC0* v)
{
    sub_000000014379E8F0(dst, dstLen, (void*)"bcMtx44{ .cx = {}, .cy = {}, .cz = {}, .cw = {} }", &v->n00, &v->n10, &v->n20, &v->n30);
}
