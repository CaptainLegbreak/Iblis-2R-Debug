// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BA4F0;
struct Object_1443BA4F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    int an50[1];                            // 0x50
};

// 0x00000001443BA4F0
int sub_00000001443BA4F0(Object_1443BA4F0* pArg1, int nArg2, int nArg3)
{
    return pArg1->n00 && pArg1->an50[nArg2] & 1 << nArg3 ? 1 : 0;
}
