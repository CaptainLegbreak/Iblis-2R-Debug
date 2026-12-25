// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144413170;
struct Object_144413170
{
    char _unk0x00[0x10];
};

void sub_0000000144411720(void*, void*);   // 0x0000000144411720

// 0x0000000144413170
void sub_0000000144413170(short* pArg1, Object_144413170* pArg2, int nArg3)
{
    sub_0000000144411720(&pArg2[0], &pArg1[nArg3 * 0]);
    sub_0000000144411720(&pArg2[1], &pArg1[nArg3]);
    sub_0000000144411720(&pArg2[2], &pArg1[nArg3 << 1]);
    sub_0000000144411720(&pArg2[3], &pArg1[nArg3 * 3]);
    sub_0000000144411720(&pArg2[4], &pArg1[nArg3 << 2]);
    sub_0000000144411720(&pArg2[5], &pArg1[nArg3 * 5]);
    sub_0000000144411720(&pArg2[6], &pArg1[nArg3 * 6]);
    sub_0000000144411720(&pArg2[7], &pArg1[nArg3 * 7]);
}
