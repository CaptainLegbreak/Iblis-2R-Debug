// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C0520;
struct Object_1439C0520
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x2C];
    int an34[1];                            // 0x34
    char _unk0x38[0xE0];
    void* p118;                             // 0x118
};

extern void* g_000000014B0E73A8;   // 0x000000014B0E73A8
extern void* g_000000014B0E73B0;   // 0x000000014B0E73B0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014298EB80();   // 0x000000014298EB80

// 0x00000001439C0520
bool sub_00000001439C0520(void* pArg1)
{
    g_000000014B0E73A8 = pArg1;
    void* pLocal1 = sub_00000001403EE5A0();
    g_000000014B0E73B0 = pLocal1;
    Object_1439C0520* pLocal2 = (Object_1439C0520*)sub_000000014298EB80();
    pLocal2->n04 |= 2;
    pLocal2->n04 |= 4;
    pLocal2->p118 = pArg1;
    pLocal2->an34[0] = 9;
    pLocal2->an34[1] = 37;
    pLocal2->an34[2] = 39;
    pLocal2->an34[3] = 38;
    pLocal2->an34[4] = 40;
    pLocal2->an34[5] = 33;
    pLocal2->an34[6] = 34;
    pLocal2->an34[7] = 36;
    pLocal2->an34[8] = 35;
    pLocal2->an34[9] = 45;
    pLocal2->an34[10] = 46;
    pLocal2->an34[11] = 8;
    pLocal2->an34[12] = 32;
    pLocal2->an34[13] = 13;
    pLocal2->an34[14] = 27;
    pLocal2->an34[16] = 65;
    pLocal2->an34[17] = 67;
    pLocal2->an34[18] = 86;
    pLocal2->an34[19] = 88;
    pLocal2->an34[20] = 89;
    pLocal2->an34[21] = 90;
    return true;
}
