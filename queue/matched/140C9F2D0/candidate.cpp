// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C9F2D0
void sub_0000000140C9F2D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT** pArg4, UNIT** pArg5)
{
    *pArg4 = pArg2;
    *pArg5 = pArg3;
    if (UnitGetType(pArg2) == 1)
    {
        UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
        if (pLocal1)
            *pArg4 = pLocal1;
    }
    else if (UnitGetType(pArg2) == 3)
    {
        UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
        if (pLocal2)
            *pArg4 = pLocal2;
    }
    while (UnitGetType(pArg3) == 1)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140CC44A0(pArg3);
        if (pLocal3 && pLocal3 != pArg3)
        {
            pArg3 = pLocal3;
            *pArg5 = pArg3;
        }
        else
            break;
    }
}
