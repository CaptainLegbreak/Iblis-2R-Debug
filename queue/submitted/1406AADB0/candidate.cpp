// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149E89D64;   // 0x0000000149E89D64
void sub_0000000140601530(int, void*, void*, void*, bool);   // 0x0000000140601530
void sub_00000001406A5DD0();   // 0x00000001406A5DD0
void sub_00000001406A8480();   // 0x00000001406A8480
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001406AADB0
unsigned char sub_00000001406AADB0()
{
    sub_0000000140601530(2, nullptr, nullptr, nullptr, false);
    sub_00000001406A5DD0();
    g_0000000149E89D64 = sub_0000000143701630();
    sub_00000001406A8480();
    return 1;
}
