// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void ACT4Q1_UnitIterate_SetPrimaryGoalDone(void*, void*, void*);   // 0x0000000140F289C0

// 0x0000000140F28AB0
int ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 25, 13))
    {
        unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
        if (nLocal1 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)ACT4Q1_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}
