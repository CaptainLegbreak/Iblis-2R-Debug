// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143806600;
struct Object_143806600
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    char _unk0x70[0x4];
    int n74;                                // 0x74
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    unsigned char an80[1];                  // 0x80
    char _unk0x81[0x207];
    int n288;                               // 0x288
    char _unk0x28C[0x8];
    int n294;                               // 0x294
};

// 0x0000000143806600
void sub_0000000143806600(Object_143806600* pArg1)
{
    pArg1->n6C = 0;
    pArg1->n74 = 0;
    pArg1->n78 = 0;
    pArg1->n288 = -1;
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        pArg1->an80[nLocal1] = 0;
    }
    ++pArg1->n294;
}
