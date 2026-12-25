// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C0E30;
struct Object_1441C0E30
{
    float af00[1];                          // 0x00
    char _unk0x04[0x3C];
    unsigned char n40;                      // 0x40
};

void sub_00000001441C0E30(Object_1441C0E30*);   // 0x00000001441C0E30

// 0x00000001441C12A0
void sub_00000001441C12A0(Object_1441C0E30* pArg1)
{
    float fLocal1 = pArg1->af00[30] - pArg1->af00[14];
    float fLocal2 = pArg1->af00[31] - pArg1->af00[15];
    pArg1->af00[30] += pArg1->af00[14];
    pArg1->af00[31] += pArg1->af00[15];
    pArg1->af00[14] = fLocal1;
    pArg1->af00[15] = fLocal2;
    fLocal1 = pArg1->af00[28] - pArg1->af00[12];
    fLocal2 = pArg1->af00[29] - pArg1->af00[13];
    pArg1->af00[28] += pArg1->af00[12];
    pArg1->af00[29] += pArg1->af00[13];
    pArg1->af00[12] = fLocal1 * 0.9238795f - fLocal2 * 0.38268343f;
    pArg1->af00[13] = fLocal1 * 0.38268343f + fLocal2 * 0.9238795f;
    fLocal1 = pArg1->af00[26] - pArg1->af00[10];
    fLocal2 = pArg1->af00[27] - pArg1->af00[11];
    pArg1->af00[26] += pArg1->af00[10];
    pArg1->af00[27] += pArg1->af00[11];
    pArg1->af00[10] = (fLocal1 - fLocal2) * 0.70710677f;
    pArg1->af00[11] = (fLocal1 + fLocal2) * 0.70710677f;
    fLocal1 = pArg1->af00[24] - pArg1->af00[8];
    fLocal2 = pArg1->af00[25] - pArg1->af00[9];
    pArg1->af00[24] += pArg1->af00[8];
    pArg1->af00[25] += pArg1->af00[9];
    pArg1->af00[8] = fLocal1 * 0.38268343f - fLocal2 * 0.9238795f;
    pArg1->af00[9] = fLocal2 * 0.38268343f + fLocal1 * 0.9238795f;
    fLocal1 = pArg1->af00[22] - pArg1->af00[6];
    fLocal2 = pArg1->af00[7] - pArg1->af00[23];
    pArg1->af00[22] += pArg1->af00[6];
    pArg1->af00[23] += pArg1->af00[7];
    pArg1->af00[6] = fLocal2;
    pArg1->af00[7] = fLocal1;
    fLocal1 = pArg1->af00[4] - pArg1->af00[20];
    fLocal2 = pArg1->af00[5] - pArg1->af00[21];
    pArg1->af00[20] += pArg1->af00[4];
    pArg1->af00[21] += pArg1->af00[5];
    pArg1->af00[4] = fLocal2 * 0.9238795f + fLocal1 * 0.38268343f;
    pArg1->af00[5] = fLocal2 * 0.38268343f - fLocal1 * 0.9238795f;
    fLocal1 = pArg1->af00[2] - pArg1->af00[18];
    fLocal2 = pArg1->af00[3] - pArg1->af00[19];
    pArg1->af00[18] += pArg1->af00[2];
    pArg1->af00[19] += pArg1->af00[3];
    pArg1->af00[2] = (fLocal2 + fLocal1) * 0.70710677f;
    pArg1->af00[3] = (fLocal2 - fLocal1) * 0.70710677f;
    fLocal1 = pArg1->af00[0] - pArg1->af00[16];
    fLocal2 = pArg1->af00[1] - pArg1->af00[17];
    pArg1->af00[16] += pArg1->af00[0];
    pArg1->af00[17] += pArg1->af00[1];
    pArg1->af00[0] = fLocal2 * 0.38268343f + fLocal1 * 0.9238795f;
    pArg1->af00[1] = fLocal2 * 0.9238795f - fLocal1 * 0.38268343f;
    sub_00000001441C0E30(pArg1);
    sub_00000001441C0E30((Object_1441C0E30*)(&pArg1->n40));
}
