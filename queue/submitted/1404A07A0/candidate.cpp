// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_000000014050E060(int);   // 0x000000014050E060
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001404A07A0
void* sub_00000001404A07A0(UNIT* pArg1)
{
    return sub_000000014039C750(sub_000000014050E060(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7E7)), 0);
}
