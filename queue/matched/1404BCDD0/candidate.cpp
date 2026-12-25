// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404BCDD0;
struct Object_1404BCDD0_1;
struct Object_1404BCDD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1404BCDD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
extern void* g_0000000149D5F900;   // 0x0000000149D5F900
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern unsigned char g_0000000149D5F93E;   // 0x0000000149D5F93E
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BD0F0(unsigned char);   // 0x00000001404BD0F0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool sub_00000001404C0C70(unsigned char);   // 0x00000001404C0C70
void sub_0000000140699B10();   // 0x0000000140699B10
void* sub_000000014069F230(void*, void*, int);   // 0x000000014069F230
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BCDD0
void sub_00000001404BCDD0()
{
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = 0;
    }
    if (g_0000000149D5F93E == 5 || g_0000000149D5F93E == 6 || g_0000000149D5F93E == 3)
    {
        if (g_0000000149D5F93E == 5)
        {
            sub_0000000140699B10();
        }
        int nLocal1 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x100B);
        switch (nLocal1)
        {
        case 244:
        case 245:
        case 246:
        case 265:
        case 520:
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)16))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)17))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)18))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)19))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)38))->n04 = 2;
        }
        sub_00000001404BD0F0(UnitGetGameVersion((UNIT const*)sub_00000001404B9350()));
        return;
    }
    unsigned short nLocal2;
    switch ((int)g_0000000149D5F93E)
    {
    case 15:
    {
        nLocal2 = 0xD23;
        break;
    }
    case 16:
    {
        nLocal2 = 0xD1D;
        break;
    }
    case 12:
    {
        nLocal2 = 0xD22;
        break;
    }
    case 10:
    {
        nLocal2 = 0xD1C;
        break;
    }
    case 11:
    {
        nLocal2 = 0xD20;
        break;
    }
    default:
    {
        nLocal2 = 0xD21;
        break;
    }
    case 7:
    case 8:
    {
        nLocal2 = 0xD1E;
    }
    }
    sub_00000001404BD9A0(9);
    !g_0000000149D5F900 || (_wassert(L"UIState.dialogResults == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x103D), 0);
    g_0000000149D5F900 = sub_000000014069F230((void*)sub_00000001404C0C70, 0, 1);
    ((Object_1404BCDD0_1*)g_0000000149D5F900)->n08 = 1;
    void* pLocal3 = sub_0000000140F44550(nLocal2);
    void* pLocal4 = g_0000000149D5F900;
    sub_000000014069F460(pLocal4, pLocal3, 1, 1, 0, 0);
    void* pLocal5 = sub_0000000140F44550(0xD4B);
    void* pLocal6 = g_0000000149D5F900;
    sub_000000014069F460(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404C0C70, 1);
}
