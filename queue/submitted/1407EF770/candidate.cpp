// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
// iblis: differs the class name of a placeholder constructor is not the function's name
int GetItemClassFromCode(int);   // 0x000000014059D690
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407EF770
void sub_00000001407EF770(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = GetItemClassFromCode(0x20646C67);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* pLocal4 = (UNIT*)sub_0000000140AE5EE0(pLocal3, 4, nLocal2);
    int nLocal5 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp", 86);
    int nLocal6 = 22;
    int nLocal7;
    sub_000000014049B7B0(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, 4, nLocal5);
}
