// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A71510;
struct UNIT;

extern char g_00000001404BF710[];   // 0x00000001404BF710
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BDA00(unsigned char);   // 0x00000001404BDA00
void NPCMENU_GetNpcDialogPos(void*);   // 0x00000001404BEEC0
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(UNIT*, unsigned char, Object_140A71510*, int*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_0000000143701630();   // 0x0000000143701630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// one object in the frame
struct Group_1404BB3F0_1
{
    int nLocal1;
    int nLocal2;
};

// 0x00000001404BB3F0
bool sub_00000001404BB3F0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    if (g_0000000149D5F908)
    {
        !g_0000000149D5F908 || (_wassert(L"UIState.dialogWaiting == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x837), 0);
        sub_000000014069F3A0(g_0000000149D5F908);
    }
    Group_1404BB3F0_1 tGroup1;
    tGroup1.nLocal1 = 0;
    tGroup1.nLocal2 = 0;
    NPCMENU_GetNpcDialogPos(&tGroup1.nLocal1);
    g_0000000149D5F908 = sub_000000014069F0A0(tGroup1.nLocal1, tGroup1.nLocal2, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal3 = sub_0000000140F44550(0xD19);
    void* pLocal4 = g_0000000149D5F908;
    sub_000000014069F460(pLocal4, pLocal3, 0, 1, 0, 0);
    sub_00000001404BD9A0(7);
    g_0000000149D5F8C8 = 4;
    g_0000000149D5F94C = 0;
    bool nLocal5 = !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0) && !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 1);
    void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal7 = sub_0000000140A71480(pLocal6);
    int nLocal8 = 0;
    if (nLocal5)
    {
        if (pLocal7)
        {
            nLocal8 = sub_0000000140A71640(pLocal6, 0, 0);
        }
        else
        {
            nLocal8 = INVENTORYCountUnidentified((UNIT*)pLocal6, 0, 0, 0, 0);
        }
        nLocal8 *= 100;
    }
    int nLocal9 = pLocal7 ? UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x856) : -1;
    int nLocal10 = pLocal7 ? sub_0000000140A43D20((UNIT*)pLocal7) : 255;
    int nLocal11 = pLocal7 ? sub_000000014054C850((UNIT*)pLocal7) : sub_000000014049F170(0, 0);
    sub_0000000140482050(52, g_0000000149D5F8BC, nLocal8, nLocal9, nLocal10, nLocal11);
    return true;
}
