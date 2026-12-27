// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned short g_0000000149D5F808;   // 0x0000000149D5F808
extern unsigned short g_0000000149D5F80A;   // 0x0000000149D5F80A
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F8C0;   // 0x0000000149D5F8C0
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern unsigned char g_0000000149D5FA56;   // 0x0000000149D5FA56
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* Add(void*, void*);   // 0x0000000140390D80
void sub_000000014039C620(void*);   // 0x000000014039C620
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039E5C0(void*);   // 0x000000014039E5C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039E660(UNIT*);   // 0x000000014039E660
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
void sub_00000001404B92E0(int);   // 0x00000001404B92E0
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_00000001404BD710(void*);   // 0x00000001404BD710
unsigned short sub_00000001404BDAF0(unsigned short);   // 0x00000001404BDAF0
void sub_00000001404BDCE0();   // 0x00000001404BDCE0
void sub_00000001404BDCF0(unsigned short);   // 0x00000001404BDCF0
unsigned char sub_00000001404BDE70(short);   // 0x00000001404BDE70
void sub_00000001404BDF30(void*, int);   // 0x00000001404BDF30
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404BE690(int, int, int);   // 0x00000001404BE690
bool sub_00000001404BFD10(int, int, int);   // 0x00000001404BFD10
void NPCMENU_ResetHandlers();   // 0x00000001404C0B10
void sub_00000001404C0E50(void*);   // 0x00000001404C0E50
void sub_00000001404C0FF0(void*);   // 0x00000001404C0FF0
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4A0(void*, int);   // 0x00000001405FA4A0
void sub_00000001405FA4D0(void*, unsigned short, void*);   // 0x00000001405FA4D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001405FAA80();   // 0x00000001405FAA80
void sub_00000001405FABC0(void*);   // 0x00000001405FABC0
void sub_00000001409A54C0(void**, void*, short, int);   // 0x00000001409A54C0
void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140B00FC0(void*, int);   // 0x0000000140B00FC0
unsigned short sub_0000000140B01040(void*, int);   // 0x0000000140B01040
// iblis: differs the types here are placeholders, and the code is the same
void* GetPanel(void*);   // 0x000000014158F760
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B9B70
void sub_00000001404B9B70(unsigned char nArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    if (nArg1 == 6)
    {
        sub_00000001409A54C0((void**)g_0000000149D5F8D8, pArg3, 96, 0);
        return;
    }
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)GetPanel((void*)"UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            return;
    }
    UNIT* pLocal2 = (UNIT*)sub_000000014039C750(nArg2, nArg1);
    if (!pLocal2)
    {
        sub_000000014049F190(UnitGetControl(sub_0000000140367E00()));
        sub_0000000140481EC0(48, nArg2);
        sub_00000001404B92E0(nArg2);
        return;
    }
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)Add(pLocal4, (void*)"NpcDialogPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal3);
    sub_000000014039C620((void*)sub_00000001404C0FF0);
    sub_00000001409F4720(pLocal2, 1);
    sub_00000001409A54C0((void**)g_0000000149D5F8D8, pArg3, 96, 0);
    NPCMENU_ResetHandlers();
    sub_000000014036ADF0();
    if (g_0000000149D5FA56)
    {
        g_0000000149D5F800 = 1;
        sub_00000001405FA4A0((void*)sub_00000001404BFD10, 0);
        sub_00000001404BD710(pLocal2);
        sub_00000001409F4720(pLocal2, 0);
        sub_00000001405FABC0(pLocal2);
        return;
    }
    void* pLocal5 = sub_00000001405FAA80();
    if (!pLocal5)
    {
        (void)(pLocal5 || (_wassert((wchar_t const*)L"textList != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD15), 0));
        return;
    }
    unsigned short nLocal6 = sub_0000000140B00FC0(pLocal5, 0);
    int nLocal7 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1B);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal2);
    if (MonsterClassTestFlag(nLocal8, nLocal7, 9) && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1C) != 537 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1D) != 538 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1E) != 539 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1F) != 527)
        sub_000000014039E5C0(pLocal2);
    D2InventoryStrc* pLocal9 = UNITS_GetInventory(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD24);
    if (INVENTORYGetHandItem(pLocal9))
    {
        g_0000000149D5F8C0 = 1;
        g_0000000149D5F8BC = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD28);
        g_0000000149D5F8C4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD29);
        sub_00000001404BA3C0(g_0000000149D5F8BC);
        sub_00000001404035E0(8, 0);
        return;
    }
    sub_00000001404BDCE0();
    if (nLocal6 != 0xFFFF)
    {
        sub_0000000140403640(0, 0);
        g_0000000149D5F808 = nLocal6;
        sub_00000001405FA4D0(pLocal2, nLocal6, (void*)sub_00000001404BE690);
        sub_00000001404BDCF0(nLocal6);
        g_0000000149D5F80A = sub_00000001404BDAF0(nLocal6);
        sub_0000000140482CB0(UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD3A), 1, nLocal6);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)sub_00000001404BE690, 0);
        sub_00000001404BD710(pLocal2);
    }
    else
    {
        nLocal6 = sub_0000000140B01040(pLocal5, 0);
        if (UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD42) != 527)
            sub_000000014039E660(pLocal2);
        if (sub_00000001409F41F0(pLocal2))
            sub_00000001409E87A0((D2DynamicPathStrc*)sub_00000001409F41F0(pLocal2));
        if (nLocal6 != 0xFFFF)
        {
            sub_0000000140403640(0, 0);
            g_0000000149D5F808 = nLocal6;
            g_0000000149D5F80A = sub_00000001404BDAF0(nLocal6);
            sub_00000001404C0E50(pLocal2);
        }
        else
        {
            int nLocal10 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD51);
            unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pLocal2);
            if (MonsterClassTestFlag(nLocal11, nLocal10, 9))
            {
                short nLocal12;
                if ((nLocal12 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD53), sub_00000001404BDE70(nLocal12)))
                {
                    g_0000000149D5F8C0 = 1;
                    g_0000000149D5F8BC = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD57);
                    g_0000000149D5F8C4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD58);
                    sub_00000001404BA3C0(g_0000000149D5F8BC);
                    sub_00000001404035E0(8, 0);
                    return;
                }
                sub_0000000140403640(0, 0);
                sub_00000001404BDF30(pLocal2, 0);
            }
            else
            {
                sub_00000001404BA3C0(g_0000000149D5F8BC);
                sub_00000001404035E0(8, 0);
            }
        }
    }
    g_0000000149D5F968 = 0;
}
