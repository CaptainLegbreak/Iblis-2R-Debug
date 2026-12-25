// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
int sub_0000000140369570();   // 0x0000000140369570
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0

// 0x0000000140699A50
void sub_0000000140699A50()
{
    switch (g_0000000149E89AE4)
    {
    case 0:
        if (!sub_0000000140369570())
        {
            g_0000000149E89AE4 = 2;
            sub_00000001404035E0(29, 0);
        }
        else
        {
            g_0000000149E89AE4 = 1;
            sub_00000001404035B0(29, 0);
        }
        break;
    case 1:
        if (!sub_0000000140369570())
        {
            g_0000000149E89AE4 = 0;
            sub_00000001404035B0(29, 0);
        }
        else
        {
            g_0000000149E89AE4 = 2;
            sub_00000001404035E0(29, 0);
        }
        break;
    case 2:
    default:
        g_0000000149E89AE4 = 0;
        sub_00000001404035B0(29, 0);
    }
}
