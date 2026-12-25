// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern int g_0000000149D5F760;   // 0x0000000149D5F760
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
void sub_0000000140481F60(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BDA00(unsigned char);   // 0x00000001404BDA00
void sub_00000001404BEEC0(void*);   // 0x00000001404BEEC0
bool sub_00000001404BF710(unsigned char);   // 0x00000001404BF710
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404BBCA0
unsigned char sub_00000001404BBCA0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    sub_0000000140481F60(82, g_0000000149D5F8BC, g_000000014995B600, g_0000000149D5F760);
    sub_00000001404BD9A0(7);
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_00000001404BEEC0(&nLocal1);
    g_0000000149D5F908 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BF710, nullptr, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal3 = sub_0000000140F44550(0xD19);
    void* pLocal4 = g_0000000149D5F908;
    sub_000000014069F460(pLocal4, pLocal3, 0, 1, nullptr, 0);
    return 1;
}
