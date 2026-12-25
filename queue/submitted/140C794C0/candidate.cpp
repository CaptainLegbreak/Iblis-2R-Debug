// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct Object_1409D5AE0;
struct Object_140C794C0;
struct Object_140C794C0_1;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C794C0_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C794C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)

void sub_00000001409A5850(void*, void*);   // 0x00000001409A5850
void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C794C0
void sub_0000000140C794C0(void* pArg1, UNIT* hUnit)
{
#line 1490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hSkillInfo);
    Object_1409D5AE0* pLocal1 = (Object_1409D5AE0*)sub_00000001409D48C0(hSkillInfo);
    int nSkills = 0;
    while (pLocal1)
    {
        pLocal1 = (Object_1409D5AE0*)sub_00000001409D4850(pLocal1);
        ++nSkills;
    }
    void* pLocal2 = (void*)((long long)(nSkills - 1) * 3 + 9);
    void* pLocal3 = sub_0000000141A00380();
    Object_140C794C0* pLocal4 = (Object_140C794C0*)sub_00000001409A5980(pLocal3, pLocal2);
    Object_140C794C0* pLocal5 = pLocal4;
    Object_140C794C0_1* pLocal6 = (Object_140C794C0_1*)(&pLocal5->n06);
    pLocal5->n00 = 148;
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nSkills < 256);
    pLocal5->n01 = (unsigned char)nSkills;
    pLocal5->n02 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x5E7);
    pLocal1 = (Object_1409D5AE0*)sub_00000001409D48C0(hSkillInfo);
    while (pLocal1)
    {
        pLocal6->n02 = SkillsGetLevel(hUnit, pLocal1, 0, 0);
        pLocal6->n00 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x5EE);
        pLocal1 = (Object_1409D5AE0*)sub_00000001409D4850(pLocal1);
        ++pLocal6;
    }
    D2GAME_PACKETS_SendPacket(pArg1, pLocal4, pLocal2);
    void* pLocal7 = sub_0000000141A00380();
    sub_00000001409A5850(pLocal7, pLocal4);
}
