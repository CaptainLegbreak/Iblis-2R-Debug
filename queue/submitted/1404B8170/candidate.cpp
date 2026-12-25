// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern int g_0000000149D5F804;   // 0x0000000149D5F804
void sub_00000001404B8150();   // 0x00000001404B8150
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BFD60();   // 0x00000001404BFD60
void sub_00000001404CE400();   // 0x00000001404CE400
void sub_0000000140698970();   // 0x0000000140698970

// 0x00000001404B8170
void sub_00000001404B8170()
{
    if (g_0000000149D5F804 == 1)
    {
        g_0000000149D5F800 = 0;
        sub_00000001404BD0C0();
    }
    else if (g_0000000149D5F804 >= 2 && g_0000000149D5F804 <= 5)
    {
        sub_00000001404B8150();
        sub_00000001404CE400();
    }
    else if (g_0000000149D5F804 == 6)
        sub_0000000140698970();
    else if (g_0000000149D5F800)
    {
        g_0000000149D5F800 = 0;
        sub_00000001404BD0C0();
    }
    sub_00000001404BFD60();
    sub_00000001404BD9A0(0);
}
