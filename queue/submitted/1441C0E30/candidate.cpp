// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C0E30;
struct Object_1441C0E30
{
    float af00[1];                          // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                      // 0x20
};

void sub_00000001441C0BC0(void*);   // 0x00000001441C0BC0

// 0x00000001441C0E30
void sub_00000001441C0E30(Object_1441C0E30* pArg1)
{
    float fLocal1 = pArg1->af00[1] - pArg1->af00[9];
    float fLocal2 = pArg1->af00[0] - pArg1->af00[8];
    pArg1->af00[8] += pArg1->af00[0];
    pArg1->af00[9] += pArg1->af00[1];
    pArg1->af00[0] = (fLocal1 + fLocal2) * 0.70710677f;
    pArg1->af00[1] = (fLocal1 - fLocal2) * 0.70710677f;
    fLocal1 = pArg1->af00[3] - pArg1->af00[11];
    fLocal2 = pArg1->af00[10] - pArg1->af00[2];
    pArg1->af00[10] += pArg1->af00[2];
    pArg1->af00[11] += pArg1->af00[3];
    pArg1->af00[2] = fLocal1;
    pArg1->af00[3] = fLocal2;
    fLocal1 = pArg1->af00[12] - pArg1->af00[4];
    fLocal2 = pArg1->af00[13] - pArg1->af00[5];
    pArg1->af00[12] += pArg1->af00[4];
    pArg1->af00[13] += pArg1->af00[5];
    pArg1->af00[4] = (fLocal1 - fLocal2) * 0.70710677f;
    pArg1->af00[5] = (fLocal1 + fLocal2) * 0.70710677f;
    fLocal1 = pArg1->af00[14] - pArg1->af00[6];
    fLocal2 = pArg1->af00[15] - pArg1->af00[7];
    pArg1->af00[14] += pArg1->af00[6];
    pArg1->af00[15] += pArg1->af00[7];
    pArg1->af00[6] = fLocal1;
    pArg1->af00[7] = fLocal2;
    sub_00000001441C0BC0(pArg1);
    sub_00000001441C0BC0(&pArg1->n20);
}
