// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720

// 0x0000000140579E80
void sub_0000000140579E80(void* pArg1)
{
    if ((short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\ProgressionHelper.cpp", 420) == 146)
    {
        sub_00000001409F4720((UNIT*)pArg1, 0);
    }
}
