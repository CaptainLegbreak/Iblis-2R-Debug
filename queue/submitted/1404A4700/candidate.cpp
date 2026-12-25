// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A4700;
struct UNIT;
struct Object_1404A4700
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690
int sub_00000001404A4650(int, UNIT*, int, int);   // 0x00000001404A4650
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A4700
void sub_00000001404A4700(Object_1404A4700* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(nArg2, 2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hObject", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x691), 0));
    if (!pLocal1)
        return;
    int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x697);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    (void)(sub_0000000140A82780(nLocal3, nLocal2) || (_wassert((wchar_t const*)L"DataTablesGetObjectDataByIndex(UnitGetGameVersion(hObject), UnitGetClass(hObject))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x697), 0));
    int nLocal4 = 1;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x69A) == 59 && StatsGetState(UnitGetControl(sub_0000000140367E00()), 102))
        nLocal4 = 0;
    int nLocal5 = UnitGetGameY(pArg1->p10);
    int nLocal6 = UnitGetGameX(pArg1->p10);
    UNIT* pLocal7 = pArg1->p08;
    int nLocal8 = pArg1->n20;
    sub_00000001404A4650(nLocal8, pLocal7, nLocal6, nLocal5);
    sub_0000000140368290(1);
    if (nLocal4 != 0)
    {
        if (!sub_00000001409FF940(pArg1->p08, pArg1->p10) || sub_00000001409FE3D0(pArg1->p08, pArg1->p10, 0x804))
        {
            UNIT* pLocal9 = pArg1->p08;
            int nLocal10 = 65;
            int nLocal11;
            int nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
            sub_000000014049F690(nLocal12, pLocal9, 2, nArg2, 0);
            return;
        }
        UNIT* pLocal13 = pArg1->p08;
        int nLocal14 = 65;
        int nLocal15;
        int nLocal16 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal15, &nLocal14));
        sub_000000014049B7B0(nLocal16, pLocal13, 2, nArg2);
    }
}
