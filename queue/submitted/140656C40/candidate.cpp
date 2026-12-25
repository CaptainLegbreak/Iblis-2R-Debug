// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140656C40;
struct UNIT;
#pragma pack(push, 1)
struct Object_140656C40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
struct UNIT
{
    char _unk0x00[0x1B6];
    short n1B6;                             // 0x1B6
    short n1B8;                             // 0x1B8
    unsigned char n1BA;                     // 0x1BA
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4F80(void*, unsigned char);   // 0x00000001409F4F80
bool sub_00000001409FC980(void*);   // 0x00000001409FC980
void sub_00000001409FCA10(void*, unsigned char);   // 0x00000001409FCA10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140656C40
void sub_0000000140656C40(Object_140656C40* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptCmd", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x589), 0));
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n03, 2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hSrcPortal", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x58C), 0));
    if (!pLocal1)
        return;
    (void)(UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592) == 59 || UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592) == 60 || (_wassert((wchar_t const*)L"UnitGetClass(hSrcPortal) == OBJECTCLASS_TOWNPORTAL || UnitGetClass(hSrcPortal) == OBJECTCLASS_PORTALPERMANENT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x592), 0));
    (void)(pArg1->n02 <= 255 || (_wassert((wchar_t const*)L"ptCmd->bLevelId <= 255", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x594), 0));
    sub_00000001409F4F80(pLocal1, pArg1->n02);
    unsigned char nLocal2 = sub_00000001409FC980(pLocal1);
    if (pArg1->n01 & 2)
        nLocal2 |= 2;
    if (pArg1->n01 & 1)
        nLocal2 |= 1;
    sub_00000001409FCA10(pLocal1, nLocal2);
    if (pArg1->n02 != 255)
    {
        pLocal1->n1B6 = pArg1->n07;
        pLocal1->n1B8 = pArg1->n09;
        pLocal1->n1BA = pArg1->n0B;
    }
}
