// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368E80();   // 0x0000000140368E80
void sub_0000000140368F60();   // 0x0000000140368F60
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014197AA20(int);   // 0x000000014197AA20

// 0x0000000140349870
unsigned char sub_0000000140349870(void* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
        sub_0000000140368E80();
    else
        sub_000000014197AA20(sub_0000000140367E00());
    sub_0000000140368F60();
    return 1;
}
