// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140369130();   // 0x0000000140369130
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(UNIT*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F1790(UNIT*, float);   // 0x00000001405F1790
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF1EA0(void*, int);   // 0x0000000140AF1EA0
void sub_0000000140AF26A0(void*, int);   // 0x0000000140AF26A0

// 0x00000001404AF1B0
void sub_00000001404AF1B0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal2)
    {
        sub_00000001404AE780(pArg1, 5);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 5)
    {
        int nLocal3 = sub_0000000140491090((D2SeedStrc*)pLocal1, 4) + 570;
        int nLocal4 = UnitGetGameX((UNIT*)pArg1);
        int nLocal5 = nLocal4 + sub_0000000140491090((D2SeedStrc*)pLocal1, 60) - 30;
        int nLocal6 = UnitGetGameY((UNIT*)pArg1);
        int nLocal7 = nLocal6 + sub_0000000140491090((D2SeedStrc*)pLocal1, 60) - 30;
        void* pLocal8 = sub_000000014061BCA0(pArg1, nLocal3, nLocal5, nLocal7, 0, 1, -1, 0, 0);
        if (pLocal8)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal1, 2))
            {
                GFXUTIL_SetMotionVectorA(pLocal8, 0, 0, -100);
                sub_00000001405F1270((UNIT*)pLocal8, 0, 0, 6, 1);
                GFXUTIL_SetMotionVectorC(pLocal8, 0, 0, 300, 1);
                sub_00000001405F23F0((UNIT*)pLocal8, 1);
            }
            else
            {
                GFXUTIL_SetMotionVectorA(pLocal8, 0, 0, 300);
                sub_00000001405F1270((UNIT*)pLocal8, 0, 0, -6, 1);
                GFXUTIL_SetMotionVectorC(pLocal8, 0, 0, -100, 1);
                sub_00000001405F23F0((UNIT*)pLocal8, 0);
            }
            sub_00000001405F1790((UNIT*)pLocal8, sub_0000000140369130());
            sub_0000000140AF0330((UNIT*)pLocal8, 60);
            sub_0000000140AF0560((UNIT*)pLocal8, 60);
            sub_0000000140AF1EA0(pLocal8, 100);
            sub_0000000140AF26A0(pLocal8, 300);
        }
    }
}
