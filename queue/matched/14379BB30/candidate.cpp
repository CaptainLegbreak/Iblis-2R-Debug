// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379BB30;
struct Object_14379BB30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_000000014379E7F0(void*, void*, void*, void*, void*, void*);   // 0x000000014379E7F0

// 0x000000014379BB30
void sub_000000014379BB30(void* dst, void* dstLen, Object_14379BB30* v)
{
    sub_000000014379E7F0(dst, dstLen, (void*)"bcPQSTransform{ .p = {}, .q = {}, .s = {} }", &v->n00, &v->n10, &v->n20);
}
