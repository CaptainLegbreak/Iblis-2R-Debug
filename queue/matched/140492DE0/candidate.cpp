// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60

// 0x0000000140492DE0
void sub_0000000140492DE0()
{
    int nLocal1 = 0;
    int nLocal2 = g_00000001499557E0;
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E4 - g_00000001499557F0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal1 = g_00000001499557E0 / 4 * 2 + nLocal1;
    }
    unsigned char nLocal5 = 0;
    sub_0000000141002B60(nLocal1, nLocal3, nLocal2, nLocal4, 255, 5, 0);
}
