// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20

// 0x0000000141420820
float sub_0000000141420820(void* pArg1)
{
    int nLocal1 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal2 = UNITS_GetFrameCount((UNIT const*)pArg1);
    int nLocal3 = sub_00000001409FDB20((UNIT*)pArg1);
    return (float)(nLocal1 - nLocal3) / (float)nLocal2;
}
