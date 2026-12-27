// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140356B90;
struct Object_1404B9380;
struct Object_1404BEEC0_2;
struct Object_140B000E0_2;
struct Object_14158E890_2;
struct UNIT;
struct Object_1404BF720;
struct Object_1404BF720_1;
struct Object_1404BF720_2;
struct Object_1404BF720_3;
struct Object_1404BF720_4;
struct Object_1404BF720_5;
struct Object_1404BF720_6;
struct Object_1404BF720
{
    long long _unk0x00[2];
};
struct Object_1404BF720_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_1404BF720_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct __declspec(align(16)) Object_1404BF720_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x18];
};
struct Object_1404BF720_4
{
    Object_1404BF720_4();
    char _unk0x00[0x88];
};
struct Object_1404BF720_5
{
    long long _unk0x00[36];
};
struct Object_1404BF720_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_00000001404BF710[];   // 0x00000001404BF710
extern Object_1404B9380 g_0000000149D5F81C[];   // 0x0000000149D5F81C
extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern void* g_0000000149D5F928;   // 0x0000000149D5F928
extern int g_0000000149D5F9D0;   // 0x0000000149D5F9D0
extern int g_0000000149D5F9D4;   // 0x0000000149D5F9D4
Object_1404BF720_4 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_0000000140355A80(Object_140355A80*, Object_1404BF720_4, Object_1404BF720_4);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403AD200(unsigned short);   // 0x00000001403AD200
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2*);   // 0x00000001404BEEC0
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
void* DATATBLS_GetHirelingTxtByNameId(unsigned char, int, unsigned short);   // 0x0000000140A8CCA0
int sub_0000000140B000E0(int, UNIT*, int, int, int, Object_140B000E0_2*);   // 0x0000000140B000E0
// iblis: differs the caller passes 1 byte
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404BF720
void NPCMENU_HireMercWait(unsigned char nArg1)
{
    void* pLocal1 = sub_000000014039C750(g_0000000149D5F9D4, 1);
    if (!pLocal1)
    {
        return;
    }
    Object_1404BF720_1* pLocal2 = (Object_1404BF720_1*)((Object_1404BF720*)g_0000000149D5F81C + g_0000000149D5F9D0);
    unsigned char nLocal3 = !sub_000000014036B040() ? true : false;
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal5 = (unsigned char)sub_000000014036AEC0();
    Object_1404BF720_2* pLocal6 = (Object_1404BF720_2*)DATATBLS_GetHirelingTxtByNameId(nArg1, nLocal3, pLocal2->n00);
    int nLocal7 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 1);
    if (!pLocal6)
    {
        return;
    }
    Object_1404BF720_3 tLocal8;
    if (!sub_0000000140B000E0(nLocal3, (UNIT*)pLocal4, pLocal2->n04, pLocal6->n0C - 1, nLocal5, (Object_140B000E0_2*)(&tLocal8)))
    {
        return;
    }
    sub_00000001403AD200(pLocal2->n00);
    sub_0000000140481FD0(54, g_0000000149D5F9D4, pLocal2->n00, tLocal8.n14, nLocal7);
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = 0;
    }
    Object_1404BF720_5 tLocal10;
    void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680((void*)"PanelManager", (void*)12), sub_000000014035B680((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal9, (void*)"HireMenuPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    sub_00000001404BD9A0(7);
    Object_1404BF720_6 tLocal11;
    tLocal11.n00 = 0;
    tLocal11.n04 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tLocal11));
    g_0000000149D5F908 = sub_000000014069F0A0(tLocal11.n00, tLocal11.n04, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal12 = sub_0000000140F44550(0xD19);
    void* pLocal13 = g_0000000149D5F908;
    sub_000000014069F460(pLocal13, pLocal12, 0, 1, 0, 0);
}
