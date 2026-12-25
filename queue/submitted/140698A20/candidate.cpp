// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
void sub_000000014036ADF0();   // 0x000000014036ADF0
bool sub_00000001404035B0(int, int);   // 0x00000001404035B0
// iblis: differs the result is used here
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_00000001404B9000();   // 0x00000001404B9000
void sub_00000001406989D0();   // 0x00000001406989D0

// 0x0000000140698A20
void sub_0000000140698A20()
{
    sub_0000000140403640(0, 0);
    g_0000000149E89ACC = 1;
    if (!sub_00000001404035B0(13, 0))
    {
        if (g_0000000149E89AC8 != 0)
            sub_00000001404B9000();
        sub_00000001406989D0();
        return;
    }
    sub_000000014036ADF0();
}
