// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Registry_1409A3300;
struct UNIT;

extern void* g_0000000149D5F930;   // 0x0000000149D5F930
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
bool sub_00000001404BB690(unsigned char);   // 0x00000001404BB690
void sub_00000001404BB6F0(unsigned char);   // 0x00000001404BB6F0
bool sub_00000001404BB750(unsigned char);   // 0x00000001404BB750
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void NPCMENU_GetNpcDialogPos(void*);   // 0x00000001404BEEC0
void sub_00000001404C73C0(Registry_1409A3300*, void*);   // 0x00000001404C73C0
bool sub_00000001404CC470(int);   // 0x00000001404CC470
// iblis: differs the caller takes one byte
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BE410
void sub_00000001404BE410()
{
    if (!sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return;
    }
    !g_0000000149D5F930 || (_wassert(L"UIState.dialogInterrupt == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB1A), 0);
    int nLocal1 = 0;
    int nLocal2 = 0;
    NPCMENU_GetNpcDialogPos(&nLocal1);
    g_0000000149D5F930 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BB6F0, (void*)sub_00000001404BB690, 0, 1);
    unsigned char aLocal3[80];
    sub_00000001404C73C0((Registry_1409A3300*)aLocal3, sub_000000014039EFD0((UNIT*)sub_00000001404B9350()));
    unsigned long long nLocal4 = strlen((const char*)aLocal3);
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        aLocal3[nLocal5] = (unsigned char)sub_00000001404CC470((char)aLocal3[nLocal5]);
    }
    sub_000000014069F460(g_0000000149D5F930, aLocal3, 4, 1, 0, 0);
    sub_00000001404BD9A0(1);
    unsigned short aLocal8[] = { 0xD3A, 0xD3B, 0xD3C, 0xD3D, 0xD3E };
    unsigned short nLocal6 = 5;
    nLocal5 = (unsigned long long)(unsigned int)sub_0000000140491100(UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00())), nLocal6);
    unsigned short nLocal7 = aLocal8[nLocal5];
    void* pLocal9 = sub_0000000140F44550(nLocal7);
    void* pLocal10 = g_0000000149D5F930;
    sub_000000014069F460(pLocal10, pLocal9, 0, 1, (long long)sub_00000001404BB750, 1);
    void* pLocal11 = sub_0000000140F44550(0x102E);
    void* pLocal12 = g_0000000149D5F930;
    sub_000000014069F460(pLocal12, pLocal11, 0, 1, (long long)sub_00000001404BB6F0, 1);
}
