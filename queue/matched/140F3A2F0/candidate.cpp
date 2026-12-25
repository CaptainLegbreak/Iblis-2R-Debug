// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;

unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140F3A240(D2GameStrc*, void*, void*);   // 0x0000000140F3A240

// 0x0000000140F3A2F0
int ACT3Q4_UpdatePartyQuestState(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
    if (nLocal1 != 0xFFFF)
    {
        PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)sub_0000000140F3A240, 0);
    }
    return 0;
}
