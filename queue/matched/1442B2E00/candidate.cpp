// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B2E00;
struct Object_1442B2E00_1;
struct Object_1442B2E00_1
{
    char _unk0x00[0x5A8];
    int n5A8;                               // 0x5A8
    char _unk0x5AC[0xC];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x4907];
    int n4EC0;                              // 0x4EC0
};
struct Object_1442B2E00
{
    char _unk0x00[0x54C];
    int n54C;                               // 0x54C
};

// 0x00000001442B2E00
void sub_00000001442B2E00(Object_1442B2E00* pArg1, Object_1442B2E00_1* pArg2)
{
    if (pArg1->n54C == 1 && pArg2->n4EC0 == 0 && (pArg2->n5B8 || pArg2->n5A8 == 0))
        pArg1->n54C = 0;
}
