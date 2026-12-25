// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

extern int g_0000000149E89D48;   // 0x0000000149E89D48
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001406A7C80();   // 0x00000001406A7C80
void sub_00000001406A9410();   // 0x00000001406A9410
void* sub_00000001406A9960();   // 0x00000001406A9960
// iblis: differs its result is used here
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014090D260(int);   // 0x000000014090D260
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001406A4C50
void* sub_00000001406A4C50()
{
    if (UnitGetControl(sub_0000000140367E00()))
    {
        ROOM* pLocal1 = UnitGetRoom(UnitGetControl(sub_0000000140367E00()));
        if ((sub_000000014039CF30(sub_0000000140367E00()) || pLocal1 && !sub_000000014090D260(DUNGEON_GetLevelIdFromRoom(pLocal1))) && sub_00000001404032B0(22))
        {
            sub_00000001406A7C80();
            sub_00000001406A9410();
            g_0000000149E89D48 = 0;
        }
        return sub_00000001406A9960();
    }
}
