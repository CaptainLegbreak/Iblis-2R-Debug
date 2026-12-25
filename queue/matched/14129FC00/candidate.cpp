// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129FC00;
struct Object_14129FC00_1;
struct Object_14129FC00_1
{
    char _unk0x00[0xC];
};
struct Object_14129FC00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14129FC00_1 t10;                 // 0x10
};

// 0x000000014129FC00
void* sub_000000014129FC00(Object_14129FC00* pArg1, void** pArg2, void** pArg3, Object_14129FC00_1* pArg4)
{
    pArg1->p00 = *pArg2;
    pArg1->p08 = *pArg3;
    pArg1->t10 = *pArg4;
    return pArg1;
}
