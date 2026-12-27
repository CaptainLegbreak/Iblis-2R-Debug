// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140FC0D00(int);   // 0x0000000140FC0D00
int sub_0000000140FC0D10(int);   // 0x0000000140FC0D10
int sub_0000000140FC0D20(int);   // 0x0000000140FC0D20

// 0x0000000140FC2B20
int sub_0000000140FC2B20(int* pArg1)
{
    int nLocal1 = pArg1[0];
    int s1 = nLocal1;
    s1 ^= sub_0000000140FC0D10(s1);
    s1 ^= sub_0000000140FC0D20(s1);
    s1 ^= sub_0000000140FC0D00(s1);
    pArg1[0] = s1;
    return 0 ? s1 * 0 : s1 + nLocal1;
}
