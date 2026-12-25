// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BDD30;
struct Object_1404BDF30;
struct Object_1404BDF30_1;
struct Object_1404BDF30_2;
struct Object_1404BDF30_3;
struct Setting_0000000140093760;
struct UNIT;
struct Object_1404BDF30_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404BDF30_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404BDF30_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404BDF30
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};

extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern char g_000000014995B610[];   // 0x000000014995B610
extern int g_000000014995B6E8;   // 0x000000014995B6E8
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern int g_0000000149D5F96C;   // 0x0000000149D5F96C
extern void* g_0000000149D5F970;   // 0x0000000149D5F970
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
// iblis: differs the result is used here
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_00000001404B0050(UNIT*);   // 0x00000001404B0050
void sub_00000001404B92E0(int);   // 0x00000001404B92E0
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
bool sub_00000001404BA980();   // 0x00000001404BA980
bool sub_00000001404BAA00(int, int);   // 0x00000001404BAA00
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD0F0(unsigned char);   // 0x00000001404BD0F0
void sub_00000001404BD710(void*);   // 0x00000001404BD710
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool sub_00000001404BDD30(short, void*, Object_1404BDD30*, int);   // 0x00000001404BDD30
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
int sub_0000000140721EE0(void*, int);   // 0x0000000140721EE0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001404BDF30
void sub_00000001404BDF30(UNIT* pArg1, int nArg2)
{
    sub_000000014036ADF0();
    if (!pArg1)
    {
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BD9A0(1);
    g_0000000149D5F8C8 = 0;
    sub_0000000140403640(0, 0);
    if (nArg2 == 0)
    {
        if ((unsigned long long)pArg1 == sub_00000001404B9350())
            return;
        if (sub_00000001404B9350())
        {
            sub_00000001404BD0C0();
            return;
        }
    }
    else if ((unsigned long long)pArg1 != sub_00000001404B9350())
        DebugTrace((char const*)"log at %d %s\n", 0xB89, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    sub_00000001404BD710(pArg1);
    sub_00000001409F4720(pArg1, 0);
    short nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB8F);
    sub_00000001404BDD30(nLocal1, g_0000000149D5F8D8, (Object_1404BDD30*)g_000000014995B610, g_000000014995B6E8);
    if (g_0000000149D5F96C != 0)
    {
        if (g_0000000149D5F970)
        {
            StopByKey_140178AF0(g_0000000149D5F970);
            g_0000000149D5F970 = nullptr;
        }
        g_0000000149D5F96C = 0;
    }
    switch (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB9E))
    {
    case 150:
        if (StatsGetCurrentStat(UnitGetControl(sub_0000000140367E00()), 12, 0) >= 8)
            sub_00000001404BA980();
        sub_00000001404BAA00(11, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 198:
        sub_00000001404BAA00(8, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 252:
        sub_00000001404BAA00(24, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 367:
        sub_00000001404BAA00(21, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 515:
        sub_00000001404BAA00(43, g_000000014995B600 != 0xFFFF ? 1 : 0);
    }
    if (!sub_00000001404035B0(8, 0))
    {
        sub_00000001404BD9A0(0);
        sub_00000001409F4720(pArg1, 1);
        sub_0000000140481EC0(48, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBB8));
        sub_00000001404BD710(nullptr);
        sub_00000001404B92E0(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBBA));
        return;
    }
    sub_00000001404BD0F0(UnitGetGameVersion((UNIT const*)pArg1));
    if (nArg2 != 0)
        return;
    int nLocal2 = 0;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal3)
    {
        if (*(short*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3) == nLocal1)
        {
            if (((Object_1404BDF30*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 == 1)
            {
                ((Object_1404BDF30_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 = 0;
                nLocal2 = 2;
            }
            if (((Object_1404BDF30_2*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n1C == 1)
                ((Object_1404BDF30_3*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n1C = 0;
            else
                return;
            break;
        }
    }
    int nLocal4 = sub_0000000140721EE0(pArg1, nLocal2);
    if (nLocal4 != 0)
    {
        sub_00000001404B0050(pArg1);
        g_0000000149D5F970 = sub_0000000140601530(nLocal4, UnitGetControl(sub_0000000140367E00()), 0, 1, !sub_0000000142A47E70(sub_0000000140451E40()) ? true : false);
        if (nLocal2 == 2)
        {
            sub_0000000140481EC0(68, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBE0));
            g_0000000149D5F96C = 1;
            return;
        }
        g_0000000149D5F970 = nullptr;
    }
}
