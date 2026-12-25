// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436C0E00;
struct Object_1436C0E00_1;
struct Object_1436C0E00_2;
struct Object_1436C0E00_2
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1436C0E00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct Object_1436C0E00
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
    char _unk0x148[0xA8];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0xB0];
    Object_1436C0E00_1 at2A8[1];            // 0x2A8
    char _unk0x2C0[0x20];
    int n2E0;                               // 0x2E0
    int n2E4;                               // 0x2E4
    char _unk0x2E8[0x58];
    int n340;                               // 0x340
    int n344;                               // 0x344
};

extern char g_0000000149AE1B90[];   // 0x0000000149AE1B90
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0

// 0x00000001436C0E00
int sub_00000001436C0E00(Object_1436C0E00_2* pArg1, Object_143694BA0* pArg2, Object_1436C0E00* pArg3)
{
    int nLocal1 = pArg3->n144 == 2 && pArg3->at2A8[pArg3->ap1F0[1] == (void*)-1 ? 0 : 1].n00 != 2 ? pArg3->n340 : pArg3->n2E0;
    int nLocal2 = pArg3->n144 == 2 && pArg3->at2A8[pArg3->ap1F0[1] == (void*)-1 ? 0 : 1].n00 != 2 ? pArg3->n344 : pArg3->n2E4;
    int nLocal3 = nLocal1;
    switch (nLocal2)
    {
    case 0:
    case 65536:
        nLocal2 = 0x60000;
    }
    for (; nLocal3 <= nLocal2 >> 16; ++nLocal3)
    {
        switch (nLocal3)
        {
        case 4:
            pArg1->n38 |= 128;
            break;
        case 5:
            pArg1->n38 |= 512;
            break;
        case 6:
            pArg1->n38 |= 0x800;
            break;
        case 7:
            sub_0000000143694BA0(pArg2, g_0000000149AE1B90);
            return 35;
        }
    }
    return 0;
}
