// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int gnGameType;   // 0x0000000149D2BB1C
bool sub_0000000140369580();   // 0x0000000140369580
bool GameShouldExitGame();   // 0x000000014038F3E0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_0000000140B96CF0(int);   // 0x0000000140B96CF0
int sub_0000000140B96E60();   // 0x0000000140B96E60
void sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0
void sub_0000000143C646B0();   // 0x0000000143C646B0

// 0x00000001403720C0
unsigned char sub_00000001403720C0()
{
    if (!GameShouldExitGame())
        return 0;
    sub_00000001416D3AB0(0);
    sub_0000000140403640(1, 0);
    if (gnGameType == 5 || gnGameType == 7 || gnGameType == 0)
    {
        if (!sub_0000000140B96E60())
        {
            sub_0000000140B96CF0(0);
            return 0;
        }
        sub_0000000140B96CF0(0);
        if (!sub_0000000140369580())
            sub_0000000143C646B0();
    }
    return 1;
}
