// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void ACT5Q2_UnitIterate_SetPrimaryGoalDone(void*, void*, void*);   // 0x0000000140E103D0

// 0x0000000140E111A0
int sub_0000000140E111A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 36, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT5Q2_UnitIterate_SetPrimaryGoalDone, nullptr);
    }
    return 0;
}
