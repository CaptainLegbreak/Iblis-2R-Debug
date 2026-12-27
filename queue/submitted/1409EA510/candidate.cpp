// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct ROOM;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int sub_00000001409F74C0(UNIT*);   // 0x00000001409F74C0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F88D0(void*);   // 0x00000001409F88D0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140A360B0(ROOM*, int, int, int, int, int);   // 0x0000000140A360B0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409EA510
int PATH_RemoveCollisionFootprintForUnit(void* pArg1, int nArg2)
{
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 2:
    {
        if (sub_00000001409F88D0(pArg1) || nArg2)
        {
            int nLocal1 = sub_00000001409F74C0((UNIT*)pArg1);
            int nLocal2 = sub_00000001409F7240((UNIT*)pArg1);
            int nLocal3 = GetCachedSizeX((UNIT*)pArg1);
            int nLocal4 = UnitGetGameY((UNIT*)pArg1);
            int nLocal5 = UnitGetGameX((UNIT*)pArg1);
            void* pLocal6 = UnitGetRoom((UNIT*)pArg1);
            sub_0000000140A360B0((ROOM*)pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 0:
    {
        if ((UnitGetMode((UNIT const*)pArg1) != 17 && UnitGetMode((UNIT const*)pArg1)) || nArg2)
        {
            int nLocal7 = sub_00000001409F74C0((UNIT*)pArg1);
            int nLocal8 = sub_00000001409E9F90((UNIT*)pArg1);
            int nLocal9 = UnitGetGameY((UNIT*)pArg1);
            int nLocal10 = UnitGetGameX((UNIT*)pArg1);
            void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal11, nLocal10, nLocal9, nLocal8, nLocal7);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 1:
    {
        if ((UnitGetMode((UNIT const*)pArg1) != 12 && UnitGetMode((UNIT const*)pArg1)) || nArg2)
        {
            int nLocal12 = sub_00000001409F74C0((UNIT*)pArg1);
            int nLocal13 = sub_00000001409E9F90((UNIT*)pArg1);
            int nLocal14 = UnitGetGameY((UNIT*)pArg1);
            int nLocal15 = UnitGetGameX((UNIT*)pArg1);
            void* pLocal16 = UnitGetRoom((UNIT*)pArg1);
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 3:
    default:
    {
        int nLocal17 = sub_00000001409F74C0((UNIT*)pArg1);
        int nLocal18 = GetCachedSizeX((UNIT*)pArg1);
        int nLocal19 = UnitGetGameY((UNIT*)pArg1);
        int nLocal20 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal21 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A35FE0(pLocal21, nLocal20, nLocal19, nLocal18, nLocal17);
        return 1;
    }
    }
}
