// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580D7A0;
struct Object_14580D7A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014515CCD0(void*, void*);   // 0x000000014515CCD0

// 0x000000014580D7A0
void* sub_000000014580D7A0(Object_14580D7A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    sub_000000014515CCD0(pLocal1, pArg2);
    return pArg2;
}
