// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void UnitSetObjectActivator(UNIT*, unsigned int);   // 0x00000001409F50B0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20

// 0x0000000140E82D80
void OBJMODE_ResetShrine(void* pArg1, void* pArg2)
{
    if (sub_00000001409F8C20(pArg2))
    {
        void* pLocal1 = pArg2;
        sub_00000001409F46B0(pLocal1, 1);
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
        UnitSetObjectActivator((UNIT*)pLocal1, 0xFFFFFFFF);
    }
}
