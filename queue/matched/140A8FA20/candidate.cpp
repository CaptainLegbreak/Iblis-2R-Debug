// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
short sub_0000000140A80850(void*);   // 0x0000000140A80850
void* sub_0000000140A8F8E0(unsigned char, short);   // 0x0000000140A8F8E0
void* sub_0000000140A8F980(unsigned char, int);   // 0x0000000140A8F980

// 0x0000000140A8FA20
void* sub_0000000140A8FA20(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
        return nullptr;
    if (sub_0000000140A80620(pArg1, 2))
        return sub_0000000140A8F980(UNITS_GetDataSet((UNIT const*)pArg1), sub_0000000140A80850(pArg1));
    else
        return sub_0000000140A8F8E0(UNITS_GetDataSet((UNIT const*)pArg1), UNITS_GetUnitClassId((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xD0D));
}
