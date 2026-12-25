// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404D7960
void sub_00000001404D7960()
{
    if (sub_000000014036B040())
        return;
    int nLocal1 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
    if (nLocal1 != -1)
        sub_0000000140403610(30, true);
}
