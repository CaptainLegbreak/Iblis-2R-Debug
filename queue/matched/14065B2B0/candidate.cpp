// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x5C];
    int dwSeqFrame;                     // 0x5C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_GetEventFrameInfo(void*, int);   // 0x00000001409FB770

// 0x000000014065B2B0
int sub_000000014065B2B0(void* pArg1)
{
    int nLocal1 = 1;
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770((UNIT*)pArg1);
    if (pLocal2 && UnitGetMode((UNIT const*)pLocal2) == 4)
    {
        int nLocal3 = pLocal2->dwSeqFrame >> 8;
        int nLocal4 = 0;
        for (; nLocal4 <= nLocal3; ++nLocal4)
        {
            int nLocal5 = UNITS_GetEventFrameInfo(pLocal2, nLocal4);
            if (nLocal5 == 1 || nLocal5 == 2)
            {
                nLocal1 = 0;
                break;
            }
        }
    }
    return nLocal1;
}
