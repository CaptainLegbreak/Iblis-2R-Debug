// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

extern unsigned char g_0000000149974669;   // 0x0000000149974669
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001406A1F20
void sub_00000001406A1F20()
{
    if (!g_0000000149974669 && UnitGetControl(sub_0000000140367E00()) && UnitGetRoom(UnitGetControl(sub_0000000140367E00())))
    {
        g_0000000149974669 = 1;
    }
}
