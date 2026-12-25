// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144945B70;
struct Object_144945B70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014494CE30(void*);   // 0x000000014494CE30
void* sub_0000000144951EF0(void*, void*, void*);   // 0x0000000144951EF0

// 0x0000000144945B70
void* sub_0000000144945B70(Object_144945B70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n28;
    sub_0000000144951EF0(pLocal1, pArg2, sub_000000014494CE30(pArg3));
    return pArg2;
}
