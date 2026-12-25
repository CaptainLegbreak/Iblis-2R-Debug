// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B32430;
struct Object_144B32430
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000144B322F0(void*, void*);   // 0x0000000144B322F0

// 0x0000000144B32430
void sub_0000000144B32430(Object_144B32430* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nA0;
    sub_0000000144B322F0(pLocal1, pArg2);
}
