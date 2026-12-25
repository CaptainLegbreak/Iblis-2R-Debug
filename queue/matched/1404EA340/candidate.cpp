// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D67798;   // 0x0000000149D67798
extern unsigned char g_0000000149D6779A;   // 0x0000000149D6779A
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void sub_0000000143EA7870();   // 0x0000000143EA7870

// 0x00000001404EA340
void sub_00000001404EA340()
{
    g_0000000149D6779A = 0;
    g_0000000149D67798 = !g_0000000149D67798;
    if (g_0000000149D67798)
        sub_0000000143EA7870();
    sub_00000001403B8B90((void*)"Drawing FPS: %s", g_0000000149D67798 ? (void*)"Enabled" : (void*)"Disabled");
}
