// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AAC70;
struct Object_1444AAC70_1;
struct Object_1444AAC70_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_1444AAC70
{
    char _unk0x00[0x2D3F0];
    int n2D3F0;                             // 0x2D3F0
    char _unk0x2D3F4[0xF8C];
    unsigned char n2E380;                   // 0x2E380
    char _unk0x2E381[0x83E37];
    unsigned char nB21B8;                   // 0xB21B8
};

// 0x00000001444AAC70
void sub_00000001444AAC70(Object_1444AAC70* pArg1)
{
    int* pLocal1 = (int*)(&pArg1->n2E380);
    Object_1444AAC70_1* pLocal2 = (Object_1444AAC70_1*)(&pArg1->nB21B8);
    for (int nLocal3 = 0; nLocal3 < 30; ++nLocal3)
    {
        pLocal1[nLocal3] = pArg1->n2D3F0 == 1 ? -500 : 0;
    }
    if (pLocal2->n30 != 0)
    {
        pLocal1[0] = 300;
        pLocal1[2] = 300;
        pLocal1[1] = 300;
    }
    else
    {
        pLocal1[0] = 0;
        pLocal1[2] = 0;
        pLocal1[1] = 0;
    }
    pLocal1[3] += 1000;
    pLocal1[4] += 1000;
    pLocal1[5] += 1000;
    pLocal1[6] += 1000;
    pLocal1[7] += 1000;
    pLocal1[8] += 1000;
    pLocal1[13] += 1000;
    pLocal1[14] += 1000;
    pLocal1[15] += 1000;
    pLocal1[16] += 0x5DC;
    pLocal1[17] += 0x7D0;
    pLocal1[9] += 1000;
    pLocal1[18] += 0x5DC;
    pLocal1[19] += 0x7D0;
    pLocal1[10] += 0x7D0;
    pLocal1[11] += 0x7D0;
    pLocal1[12] += 0x7D0;
    pLocal1[20] += 0x9C4;
    pLocal1[21] += 0x9C4;
    pLocal1[22] += 0x7D0;
    pLocal1[23] += 0x7D0;
    pLocal1[29] += 0x9C4;
    pLocal1[24] += 0x9C4;
    pLocal1[28] += 0x9C4;
    pLocal1[26] += 0x9C4;
    pLocal1[25] += 0x9C4;
    pLocal1[27] += 0x9C4;
}
