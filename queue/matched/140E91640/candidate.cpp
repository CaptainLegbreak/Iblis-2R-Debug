// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E91640;
struct Object_140E91640
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140E91640
int AIUTIL_TargetCallback_FindClosestClosedDoor(void* pArg1, void* pArg2, void* pArg3, Object_140E91640* pArg4)
{
    if (UnitGetType((UNIT*)pArg3) != 2)
    {
        return 0;
    }
    if (!sub_00000001409F8BB0(pArg3))
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg3))
    {
        return 0;
    }
    int nLocal1 = sub_0000000140CC37F0(pArg3, pArg2);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}
