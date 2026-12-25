// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void CUNIT_SetOverlayWithSound(void*, int, int);   // 0x000000014039F770
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014057C4D0(UNIT*);   // 0x000000014057C4D0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(UNIT*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001403A1EA0
void CUNIT_ApplyClassEffects(void* pArg1, short nArg2)
{
    switch ((int)nArg2)
    {
    case 242:
    case 704:
        sub_000000014053BCA0(pArg1, 122, 3, 0, 0, 0, 0);
        return;
    case 333:
        sub_000000014053BCA0(pArg1, 186, 2, 0, 0, 0, 0);
        return;
    case 340:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal1 = -32;
        int nLocal2 = -32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal1, nLocal2, 0);
        return;
    }
    case 341:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal3 = -32;
        int nLocal4 = 32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal3, nLocal4, 0);
        return;
    }
    case 342:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal5 = 32;
        int nLocal6 = 32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal5, nLocal6, 0);
        return;
    }
    case 343:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal7 = 32;
        int nLocal8 = -32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal7, nLocal8, 0);
        return;
    }
    case 351:
    case 352:
    case 353:
    {
        int nLocal9 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 771) - 179;
        sub_000000014053BCA0(pArg1, nLocal9, 4, 0, nLocal9 + 3, 0, 0);
        return;
    }
    case 406:
        sub_00000001405F0EB0(pArg1);
        GFXUTIL_SetMotionVectorA(pArg1, 0, 0, -55);
        sub_00000001405F1270((UNIT*)pArg1, 0, 0, 1, 1);
        GFXUTIL_SetMotionVectorC(pArg1, 0, 0, 50, 0);
        sub_00000001405F23F0((UNIT*)pArg1, 1);
        return;
    case 417:
    case 418:
        CUNIT_SetOverlayWithSound(pArg1, 270, 0);
        return;
    case 521:
        sub_000000014057C4D0((UNIT*)pArg1);
        return;
    case 543:
        sub_000000014053BCA0(pArg1, 275, 3, 0, 0, 0, 0);
    }
}
