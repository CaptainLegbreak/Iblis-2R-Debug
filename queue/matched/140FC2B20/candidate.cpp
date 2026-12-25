// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140FC0D00(int);   // 0x0000000140FC0D00
int sub_0000000140FC0D10(int);   // 0x0000000140FC0D10
int sub_0000000140FC0D20(int);   // 0x0000000140FC0D20

// 0x0000000140FC2B20
int sub_0000000140FC2B20(int* pArg1)
{
    int nLocal1 = pArg1[0];
    int nLocal2 = nLocal1;
    nLocal2 ^= sub_0000000140FC0D10(nLocal2);
    nLocal2 ^= sub_0000000140FC0D20(nLocal2);
    nLocal2 ^= sub_0000000140FC0D00(nLocal2);
    pArg1[0] = nLocal2;
    return 0 ? nLocal2 * 0 : nLocal2 + nLocal1;
}
