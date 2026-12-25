// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140A0A1E0(void*);   // 0x0000000140A0A1E0

// 0x00000001406EEA00
int sub_00000001406EEA00()
{
    int nLocal1 = sub_0000000140A0A1E0(gpGlobal_007A0634);
    int nLocal2 = nLocal1 < 1 || nLocal1 > 3;
    return nLocal2;
}
