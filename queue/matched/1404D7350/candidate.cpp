// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368190(int);   // 0x0000000140368190
int sub_0000000140368D00();   // 0x0000000140368D00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AD42C0(void*);   // 0x0000000140AD42C0

// 0x00000001404D7350
void sub_00000001404D7350()
{
    sub_0000000140368190(1);
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        if (sub_0000000140368D00() || sub_000000014039CF30(sub_0000000140367E00()))
            return;
        if (!UnitGetType(pLocal1) && UNITS_GetUnitMode((UNIT const*)pLocal1) == 2 && StatsGetCurrentStat(pLocal1, 10, 0))
        {
            sub_000000014049CD50(pLocal1, 3);
            sub_0000000140481B60(73);
            sub_0000000140AD42C0(sub_00000001409F41F0(pLocal1));
        }
    }
}
