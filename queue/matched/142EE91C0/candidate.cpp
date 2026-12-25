// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE91C0;
struct Object_142EE91C0_1;
struct Object_142EE91C0_1
{
    char _unk0x00[0x220];
    void* p220;                             // 0x220
};
struct Object_142EE91C0
{
    char _unk0x00[0x220];
    void* p220;                             // 0x220
};

// 0x0000000142EE91C0
bool sub_0000000142EE91C0(void* pArg1, Object_142EE91C0* pArg2, Object_142EE91C0_1* pArg3)
{
    return (pArg2 ? pArg2->p220 : nullptr) > (pArg3 ? pArg3->p220 : nullptr);
}
