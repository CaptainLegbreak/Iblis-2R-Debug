// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140736CD0;
struct Object_140736CD0_1;
struct Object_140736CD0_1
{
    char _unk0x00[0x8];
};
struct Object_140736CD0
{
    char _unk0x00[0x18];
    Object_140736CD0_1 t18;                 // 0x18
    char _unk0x20[0x48];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    void* p70;                              // 0x70
    Object_140736CD0_1 t78;                 // 0x78
    void* p80;                              // 0x80
};

// 0x0000000140736CD0
void sub_0000000140736CD0(Object_140736CD0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t78 = pArg1->t18;
    pArg1->p80 = pArg2;
    pArg1->n68 = 1;
    pArg1->p70 = pArg3;
}
