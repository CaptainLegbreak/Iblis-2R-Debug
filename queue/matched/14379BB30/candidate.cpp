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
void sub_000000014379BB30(void* pArg1, void* pArg2, Object_14379BB30* pArg3)
{
    sub_000000014379E7F0(pArg1, pArg2, (void*)"bcPQSTransform{ .p = {}, .q = {}, .s = {} }", &pArg3->n00, &pArg3->n10, &pArg3->n20);
}
