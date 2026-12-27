// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BE3BE0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140BE3BE0
// iblis: differs the types here are placeholders, and the code is the same
void PLAYER_ApplyDeathExperienceLoss(void*, void*);   // 0x0000000140BE3EB0
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140BE2550
void sub_0000000140BE2550(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140BE3BE0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    int nLocal1 = 1;
    if (pArg3)
    {
        if (UnitGetType((UNIT*)pArg3))
        {
            void* pLocal2 = AIGENERAL_GetMinionOwner(pArg3);
            if (pLocal2 && !UnitGetType((UNIT*)pLocal2))
            {
                nLocal1 = 0;
            }
        }
        else
        {
            nLocal1 = 0;
        }
    }
    if (nLocal1)
    {
        PLAYER_ApplyDeathExperienceLoss(pArg1, pArg2);
    }
}
