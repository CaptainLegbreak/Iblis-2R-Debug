// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

extern int g_000000014998706C;   // 0x000000014998706C
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014083E4B0
void sub_000000014083E4B0(void* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    UNIT* pLocal2 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 4, 306);
    g_000000014998706C = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp", 283);
    sub_0000000140488F20(0, pLocal2);
    int nLocal3 = g_000000014998706C;
    int nLocal4 = 22;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    sub_000000014049B7B0(nLocal6, pLocal1, 4, nLocal3);
    sub_000000014036B9E0();
}
