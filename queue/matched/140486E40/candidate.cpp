// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001499558D1;   // 0x00000001499558D1
extern void* g_0000000149D56B70;   // 0x0000000149D56B70
extern unsigned char g_0000000149D56B78;   // 0x0000000149D56B78
unsigned long long sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
// iblis: differs eight bytes of the result are used here
void sub_0000000140604950();   // 0x0000000140604950

// 0x0000000140486E40
bool sub_0000000140486E40()
{
    if (!g_0000000149D56B78)
        return false;
    int nLocal1 = 0;
    if (g_00000001499558D1)
    {
        nLocal1 = 1;
        g_00000001499558D1 = 0;
    }
    sub_0000000140604950();
    g_0000000149D56B70 = (void*)sub_00000001406014D0((void*)"jukebox_music_group1", nullptr, 0, nLocal1);
    return g_0000000149D56B70 != nullptr;
}
