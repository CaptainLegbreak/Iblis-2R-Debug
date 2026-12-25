// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0

// 0x00000001409FD3D0
bool sub_00000001409FD3D0(void* pArg1)
{
    return UnitGetType((UNIT*)pArg1) == 1 && sub_00000001409FF3C0((UNIT*)pArg1);
}
