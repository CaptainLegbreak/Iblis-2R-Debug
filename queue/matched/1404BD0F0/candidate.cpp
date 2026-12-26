// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1404BEEC0_2;
struct Object_140A71510;
struct UNIT;
struct Object_1404BD0F0;
struct Object_1404BD0F0_1;
struct Object_1404BD0F0_2;
struct Object_1404BD0F0_3;
struct Object_1404BD0F0_4;
struct Object_1404BD0F0
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_1404BD0F0_1
{
    long long _unk0x00[64];
};
struct Object_1404BD0F0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BD0F0_3
{
    void* _unk0x00[64];
};
struct Object_1404BD0F0_4
{
    void* _unk0x00[3];
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern int g_0000000149D5F760;   // 0x0000000149D5F760
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern void* g_0000000149D5F910;   // 0x0000000149D5F910
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
unsigned char sub_00000001404BB820(unsigned char);   // 0x00000001404BB820
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
int sub_00000001404BD680(UNIT*);   // 0x00000001404BD680
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2*);   // 0x00000001404BEEC0
void sub_00000001404C0C30(unsigned char);   // 0x00000001404C0C30
int sub_00000001404C7210(void*, void*, ...);   // 0x00000001404C7210
int sub_00000001404CE180(void*);   // 0x00000001404CE180
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(UNIT*, unsigned char, Object_140A71510*, int*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

struct Frame_1404BD0F0_1
{
    int nLocal3;
    int nLocal4;
};

// 0x00000001404BD0F0
void sub_00000001404BD0F0(unsigned char nArg1)
{
    Frame_1404BD0F0_1 tFrame1;
    !g_0000000149D5F910 || (_wassert(L"UIState.dialogMainMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xA89), 0);
    if (!sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return;
    }
    short nLocal1 = (short)g_0000000149D5F8C4;
    Object_1404BD0F0* pLocal2 = (Object_1404BD0F0*)sub_0000000140A8D100(nArg1, nLocal1);
    if (pLocal2 && pLocal2->n07)
    {
        MSG_SendTwoDwords(56, 3, g_0000000149D5F8BC);
    }
    tFrame1.nLocal3 = 0;
    tFrame1.nLocal4 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tFrame1.nLocal3));
    g_0000000149D5F910 = sub_000000014069F0A0(tFrame1.nLocal3, tFrame1.nLocal4, (void*)sub_00000001404BB820, (void*)sub_00000001404C0C30, 0, 1);
    Object_1404BD0F0_1 tLocal5;
    sub_00000001403BE0F0(&tLocal5, sub_000000014039EFD0((UNIT*)sub_00000001404B9350()));
    sub_000000014069F460(g_0000000149D5F910, &tLocal5, 4, 1, 0, 0);
    int nLocal6 = sub_00000001404BD680((UNIT*)sub_00000001404B9350());
    if (nLocal6 >= 0 && nLocal6 < sub_00000001404CE180(g_0000000149D5F768))
    {
        sub_00000001404BD9A0(1);
        int nLocal7 = 0;
        for (; nLocal7 < ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 - 1; ++nLocal7)
        {
            Object_1404BD0F0_3 tLocal11;
            if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0x1507)
            {
                void* pLocal8 = sub_0000000140F44550(g_000000014995B600);
                int nLocal9 = g_0000000149D5F760;
                void* pLocal10 = sub_0000000140F44550(0x58A8);
                sub_00000001404C7210(&tLocal11, pLocal10, pLocal8, nLocal9);
            }
            else
            {
                if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0xFB4)
                {
                    int nLocal12 = 0;
                    int nLocal13 = 0;
                    if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0) && !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 1))
                    {
                        nLocal13 = 1;
                    }
                    void* pLocal14 = sub_000000014039CEC0(sub_0000000140367E00());
                    void* pLocal15 = sub_0000000140A71480(pLocal14);
                    nLocal12 = pLocal15 ? sub_0000000140A71640(pLocal14, 0, 0) : INVENTORYCountUnidentified((UNIT*)pLocal14, 0, 0, 0, 0);
                    if (nLocal12)
                    {
                        ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 = 3;
                        if (nLocal13)
                        {
                            Object_1404BD0F0_4 tLocal17;
                            void* pLocal16 = &tLocal17;
                            sub_00000001404C7210(&tLocal11, StrGetStringByKey(from_c_str((Object_140384160*)pLocal16, (void*)"NPCIdentify2")), nLocal12 * 100);
                        }
                        else
                        {
                            sub_00000001403BE0F0(&tLocal11, sub_0000000140F44550(0xFB4));
                        }
                    }
                    else
                    {
                        ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 = 2;
                        continue;
                    }
                }
                else
                {
                    if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0x2BA0)
                    {
                        if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 41, 0))
                        {
                            if (sub_00000001409A5180((void**)g_0000000149D5F8D8, 41, 1) == 1 || (sub_000000014036AEC0() == 2 && sub_00000001409A5180((void**)g_0000000149D5F8D8, 1, 0) == 1))
                            {
                                sub_00000001403BE0F0(&tLocal11, sub_0000000140F44550(((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7]));
                            }
                            else
                            {
                                continue;
                            }
                        }
                        else
                        {
                            continue;
                        }
                    }
                    else
                    {
                        sub_00000001403BE0F0(&tLocal11, sub_0000000140F44550(((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7]));
                    }
                }
            }
            long long nLocal18 = ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a18[nLocal7];
            void* pLocal19 = g_0000000149D5F910;
            sub_000000014069F460(pLocal19, &tLocal11, 0, 1, nLocal18, 1);
        }
        void* pLocal20 = sub_0000000140F44550(0x102E);
        void* pLocal21 = g_0000000149D5F910;
        sub_000000014069F460(pLocal21, pLocal20, 0, 1, (long long)sub_00000001404BB820, 1);
    }
}
