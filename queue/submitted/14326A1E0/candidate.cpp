// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14326A1E0;
struct Object_14326A1E0_1;
struct Object_14326A1E0_2;
struct Object_14326A1E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14326A1E0_1
{
    char _unk0x00[0x18];
    Object_14326A1E0* p18;                  // 0x18
};
struct Object_14326A1E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x000000014326A1E0
int sub_000000014326A1E0(Object_14326A1E0_1* pArg1, Object_14326A1E0_2* pArg2)
{
    unsigned char* pLocal1 = &pArg1->p18->n08;
    pArg2->n04 = 10;
    pArg2->n00 = pLocal1[0] << 24 | pLocal1[1] << 16 | pLocal1[2] << 8 | pLocal1[3];
    return 0;
}
