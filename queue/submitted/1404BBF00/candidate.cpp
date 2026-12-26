// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140384160;
struct Object_1404B8890;
struct Registry_1409A3300;
struct UNIT;
struct Object_1404BBF00;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404BBF00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F998;   // 0x0000000149D5F998
extern char g_0000000149D5F9A8[];   // 0x0000000149D5F9A8
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014040D060(char(&)[0xA], char const*, ...);   // 0x000000014040D060
int sub_00000001404B8890(void*, int, Object_1404B8890*, void*, unsigned char);   // 0x00000001404B8890
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
int sub_00000001404C21F0();   // 0x00000001404C21F0
unsigned char sub_00000001404C2490(unsigned char);   // 0x00000001404C2490
bool sub_00000001404C2560(unsigned char);   // 0x00000001404C2560
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void sub_00000001404C7390(Registry_1409A3300*, void*);   // 0x00000001404C7390
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
void* sub_000000014069F230(void*, void*, int);   // 0x000000014069F230
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int sub_0000000140A6F3A0(D2InventoryStrc*);   // 0x0000000140A6F3A0
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void DebugTrace(char const*, ...);   // 0x0000000141962F20
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BBF00
void sub_00000001404BBF00()
{
    if (g_0000000149D5F8F8)
    {
        !g_0000000149D5F8F8 || (_wassert(L"UIState.dialogConfirm == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x111B), 0);
        return;
    }
    sub_00000001404BD9A0(3);
    g_0000000149D5F8F8 = sub_000000014069F230((void*)sub_00000001404C2560, 0, 1);
    ((Object_1404BBF00*)g_0000000149D5F8F8)->n08 = 1;
    int nLocal3;
    int nLocal4;
    switch (g_0000000149D5F8C8)
    {
    case 1:
    {
        void* pLocal1 = sub_0000000140F44550(0xD14);
        void* pLocal2 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal2, pLocal1, 4, 1, 0, 0);
        nLocal3 = 1;
        nLocal4 = 0;
        break;
    }
    case 2:
    {
        nLocal3 = 1;
        void* pLocal5 = sub_0000000140F44550(0xD13);
        void* pLocal6 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal6, pLocal5, 4, 1, 0, 0);
        nLocal4 = 1;
        break;
    }
    case 3:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        void* pLocal7 = sub_0000000140F44550(0xD17);
        void* pLocal8 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal8, pLocal7, 4, 1, 0, 0);
        break;
    }
    case 4:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        void* pLocal9 = sub_0000000140F44550(0xD16);
        void* pLocal10 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal10, pLocal9, 4, 1, 0, 0);
        break;
    }
    case 5:
    {
        nLocal3 = 0;
        nLocal4 = 0;
        void* pLocal11 = sub_0000000140F44550(0xD18);
        void* pLocal12 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal12, pLocal11, 4, 1, 0, 0);
        int nLocal13 = 1;
        int nLocal14 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 1);
        if (nLocal14 != -1)
        {
            void* pLocal15 = sub_000000014039C750(nLocal14, 1);
            if (pLocal15 && sub_00000001409F5900(pLocal15) && sub_0000000140A6F3A0(sub_0000000140ADD250((UNIT*)pLocal15)))
            {
                void* pLocal16 = StrGetStringByKey(Object_140384160((void*)"VerifyTransaction9p2"));
                void* pLocal17 = g_0000000149D5F8F8;
                sub_000000014069F460(pLocal17, pLocal16, 4, 1, 0, 0);
                void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"VerifyTransaction9p3"));
                void* pLocal19 = g_0000000149D5F8F8;
                sub_000000014069F460(pLocal19, pLocal18, 4, 1, 0, 0);
            }
        }
        break;
    }
    default:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x114F), 0);
        return;
    }
    }
    if (nLocal3)
    {
        if (!g_0000000149D5F990)
        {
            DebugTrace("Error at line %d of file %s\n", 0x1158, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
        }
        void* pLocal20 = sub_000000014039C750(g_0000000149D5F998, 4);
        if (!pLocal20)
        {
            pLocal20 || (_wassert(L"item != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x115F), 0);
            return;
        }
        unsigned char aLocal21[1024];
        sub_00000001404CE460(pLocal20, aLocal21);
        unsigned long long nLocal22 = strlen((const char*)aLocal21);
        int nLocal23 = 0;
        unsigned long long nLocal24 = 0;
        while (!nLocal23 && nLocal24 < nLocal22)
        {
            if ((char)aLocal21[nLocal24] == 10)
            {
                nLocal23 = 1;
                aLocal21[nLocal24] = 0;
            }
            else
            {
                ++nLocal24;
            }
        }
        sub_000000014069F460(g_0000000149D5F8F8, aLocal21, 4, 1, (long long)sub_00000001404C2490, 0);
        ((unsigned char*)g_0000000149D5F9A8)[0] = 0;
        int nLocal25;
        char aLocal26[1024];
        sub_00000001404B8890(pLocal20, nLocal4, (Object_1404B8890*)(&nLocal25), aLocal26, sub_00000001404C21F0() ? true : false);
        sub_00000001404C7390((Registry_1409A3300*)g_0000000149D5F9A8, aLocal26);
        char aLocal27[10];
        sub_000000014040D060(*(char(*)[0xA])aLocal27, "%u", nLocal25);
        char aLocal28[16];
        sub_00000001404C7360((Registry_1409A3300*)aLocal28, aLocal27);
        sub_00000001404C7390((Registry_1409A3300*)g_0000000149D5F9A8, aLocal28);
        void* pLocal29 = sub_0000000140F44550(0xD12);
        void* pLocal30 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal30, pLocal29, 4, 1, (long long)sub_00000001404C2490, 0);
        sub_000000014069F460(g_0000000149D5F8F8, g_0000000149D5F9A8, 4, 1, (long long)sub_00000001404C2490, 0);
    }
    void* pLocal31 = sub_0000000140F44550(0xD10);
    void* pLocal32 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal32, pLocal31, 0, 1, (long long)sub_00000001404C2490, 1);
    void* pLocal33 = sub_0000000140F44550(0xD11);
    void* pLocal34 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal34, pLocal33, 0, 1, (long long)sub_00000001404C2560, 1);
}
