// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444852B0;
struct Object_1444852B0
{
    char _unk0x00[0x19658];
    unsigned char n19658;                   // 0x19658
    char _unk0x19659[0xA45B];
    int n23AB4;                             // 0x23AB4
    int n23AB8;                             // 0x23AB8
    int n23ABC;                             // 0x23ABC
};

// 0x00000001444852B0
void sub_00000001444852B0(Object_1444852B0* pArg1)
{
    int* pLocal1 = (int*)(&pArg1->n19658);
    int nLocal2 = pLocal1[0];
    int nLocal3 = pLocal1[1] + pLocal1[2] + pLocal1[3];
    int nLocal4 = nLocal2 * 255 / (nLocal2 + nLocal3);
    pArg1->n23AB4 = nLocal4;
    if (nLocal4 == 0)
        pArg1->n23AB4 = 1;
    pArg1->n23AB8 = nLocal3 != 0 ? pLocal1[1] * 255 / nLocal3 : 128;
    if (pArg1->n23AB8 == 0)
        pArg1->n23AB8 = 1;
    pArg1->n23ABC = pLocal1[2] + pLocal1[3] ? pLocal1[2] * 255 / (pLocal1[2] + pLocal1[3]) : 128;
    if (pArg1->n23ABC == 0)
        pArg1->n23ABC = 1;
}
