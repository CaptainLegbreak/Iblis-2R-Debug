// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140F151B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F151B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F15290
int ACT1Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 1, 13))
    {
        unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
        if (nLocal1 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)sub_0000000140F151B0, 0);
        }
    }
    return 0;
}
