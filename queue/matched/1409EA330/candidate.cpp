// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct ROOM;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int sub_00000001409F74C0(UNIT*);   // 0x00000001409F74C0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360
void sub_0000000140A36420(void*, int, int, int, int, int);   // 0x0000000140A36420
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x00000001409EA330
void PATH_AddCollisionFootprintForUnit(void* pArg1)
{
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 2:
    {
        int nLocal1 = sub_00000001409F74C0((UNIT*)pArg1);
        int nLocal2 = sub_00000001409F7240((UNIT*)pArg1);
        int nLocal3 = GetCachedSizeX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        int nLocal5 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal6 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A36420(pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        return;
    }
    case 0:
    case 1:
    {
        int nLocal7 = sub_00000001409F74C0((UNIT*)pArg1);
        int nLocal8 = sub_00000001409E9F90((UNIT*)pArg1);
        int nLocal9 = UnitGetGameY((UNIT*)pArg1);
        int nLocal10 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A364D0(pLocal11, nLocal10, nLocal9, nLocal8, nLocal7);
        return;
    }
    case 3:
    default:
    {
        int nLocal12 = sub_00000001409F74C0((UNIT*)pArg1);
        int nLocal13 = GetCachedSizeX((UNIT*)pArg1);
        int nLocal14 = UnitGetGameY((UNIT*)pArg1);
        int nLocal15 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal16 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A36360(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
    }
    }
}
