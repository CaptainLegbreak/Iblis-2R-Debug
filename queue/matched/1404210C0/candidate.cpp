// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D3DC00;   // 0x0000000149D3DC00
extern unsigned int g_0000000149D3DC70;   // 0x0000000149D3DC70
void sub_00000001404211E0();   // 0x00000001404211E0
void sub_0000000140422540(void*, int);   // 0x0000000140422540
void sub_00000001404225B0(void*, int);   // 0x00000001404225B0
void sub_00000001404225F0(void**, int);   // 0x00000001404225F0
void sub_0000000140422630(void*, int);   // 0x0000000140422630
void sub_0000000140422660(void*, int);   // 0x0000000140422660
void sub_00000001404226C0();   // 0x00000001404226C0
void sub_0000000140422750();   // 0x0000000140422750
void sub_0000000140422860();   // 0x0000000140422860
void sub_0000000140486680();   // 0x0000000140486680
void sub_0000000140602E10();   // 0x0000000140602E10
void sub_0000000140603D00();   // 0x0000000140603D00
void sub_00000001406C07F0();   // 0x00000001406C07F0
void sub_00000001406C5220(int);   // 0x00000001406C5220
void sub_00000001406CA2E0();   // 0x00000001406CA2E0
bool sub_000000014155CF10();   // 0x000000014155CF10
void sub_0000000141568670();   // 0x0000000141568670
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(void*, void*, void*);   // 0x00000001419EB5E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404210C0
void sub_00000001404210C0(int nArg1)
{
    g_0000000149D3DC00 = 1;
    sub_00000001404211E0();
    sub_0000000140422860();
    sub_00000001404226C0();
    sub_0000000140422750();
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal1, (void*)"PlayGameSound", (void*)sub_0000000140422540);
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal2, (void*)"StopGameSound", (void*)sub_00000001404225B0);
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal3, (void*)"SetGameSoundEnvironment", (void*)sub_00000001404225F0);
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal4, (void*)"StopAllGameSounds", (void*)sub_0000000140422630);
    void* pLocal5 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal5, (void*)"SetRedirectEnabled", (void*)sub_0000000140422660);
    if (sub_000000014155CF10())
    {
        sub_00000001406C5220(nArg1);
        sub_0000000140603D00();
        sub_0000000140486680();
        sub_00000001406CA2E0();
        sub_0000000141568670();
        sub_00000001406C07F0();
        g_0000000149D3DC70 = 0;
    }
    sub_0000000140602E10();
}
