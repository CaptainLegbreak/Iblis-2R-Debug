// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144817BF0;
struct Object_144817BF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_0000000144810180(void*);   // 0x0000000144810180
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144817BF0
void* sub_0000000144817BF0(Object_144817BF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4B1C0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140C8B280(pLocal2, sub_0000000144810180(pArg4));
    return pArg1;
}
