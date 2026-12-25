// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A48D00;
struct Object_144A48D00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE8130(void*, void*, void*);   // 0x0000000140FE8130
// iblis: differs its result is used here
void* sub_0000000144A4A4A0(void*);   // 0x0000000144A4A4A0
void* sub_0000000144A4B880(void*, void*);   // 0x0000000144A4B880

// 0x0000000144A48D00
void* sub_0000000144A48D00(Object_144A48D00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014060AE50(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_0000000140FE8130(pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n08;
    sub_0000000144A4B880(pLocal3, sub_0000000144A4A4A0(pArg2));
    return pArg1;
}
