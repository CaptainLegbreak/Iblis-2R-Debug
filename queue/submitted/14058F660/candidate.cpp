// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058F660;
struct Object_14058F660
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_000000014058ED00(void*);   // 0x000000014058ED00
void sub_00000001405936E0(void*, void*, void*);   // 0x00000001405936E0

// 0x000000014058F660
void sub_000000014058F660(void* pArg1, Object_14058F660* pArg2)
{
    sub_000000014058ED00(&pArg2->n00);
    sub_000000014058ED00(&pArg2->n08);
    sub_000000014058ED00(&pArg2->n10);
    sub_00000001405936E0(pArg1, pArg2, (void*)1);
}
