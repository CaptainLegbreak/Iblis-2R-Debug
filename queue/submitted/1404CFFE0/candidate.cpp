// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillListStrc;
struct D2UnitStrc;
struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482A30(int, int, int, int, int, int, int, int, unsigned char);   // 0x0000000140482A30
// iblis: differs the caller passes 4 bytes
void sub_00000001405531B0(UNIT*, UNIT*, UNIT*, UNIT*);   // 0x00000001405531B0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
void* sub_00000001409D4920(void*);   // 0x00000001409D4920
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
// iblis: differs the types here are placeholders, and the code is the same
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x00000001404CFFE0
void sub_00000001404CFFE0(unsigned char nArg1)
{
    if (!sub_000000014036B040())
    {
        if (GetRenderingToHD())
        {
            sub_00000001406014D0((void*)"cursor_swap_weapon_hd", 0, 0, 0);
        }
        else
        {
            sub_0000000140601530(1, 0, 0, 0, 0);
        }
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 719);
        void* pLocal3 = UNITS_GetSkillList((UNIT*)pLocal1);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 4);
        void* pLocal5 = sub_0000000140A6C8B0(pLocal2, 5);
        void* pLocal6 = sub_0000000140A6C8B0(pLocal2, 11);
        void* pLocal7 = sub_0000000140A6C8B0(pLocal2, 12);
        void* pLocal8 = sub_00000001409D4920(pLocal3);
        void* pLocal9 = sub_00000001409D4970((D2SkillListStrc*)pLocal3);
        if (sub_00000001404032B0(22))
        {
            sub_00000001405531B0((UNIT*)pLocal5, (UNIT*)pLocal7, (UNIT*)pLocal4, (UNIT*)pLocal6);
            return;
        }
        int nLocal10 = SkillsGetItemId(pLocal9);
        int nLocal11 = SkillsGetItemId(pLocal8);
        int nLocal12 = sub_00000001409D54B0(pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 740);
        int nLocal13 = sub_00000001409D54B0(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 739);
        sub_0000000140482A30(pLocal5 ? UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 735) : -1, pLocal4 ? UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 736) : -1, pLocal7 ? UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 737) : -1, pLocal6 ? UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 738) : -1, nLocal13, nLocal12, nLocal11, nLocal10, nArg1);
        if (pLocal4)
        {
            sub_0000000140650900((D2UnitStrc*)pLocal4);
        }
        if (pLocal5)
        {
            sub_0000000140650900((D2UnitStrc*)pLocal5);
        }
    }
}
