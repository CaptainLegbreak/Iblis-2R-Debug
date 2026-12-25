// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D86EC0;
struct Object_140D86EC0_1;
struct Object_140D86EC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D86EC0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* PARTY_FindParty(void*, unsigned short);   // 0x0000000140D87990

// 0x0000000140D86EC0
int PARTY_GetPartyMemberCount(void* pArg1, unsigned short nArg2)
{
    Object_140D86EC0* pLocal1 = (Object_140D86EC0*)PARTY_FindParty(pArg1, nArg2);
    int nLocal2 = 0;
    if (!pLocal1)
    {
        return -1;
    }
    Object_140D86EC0_1* pLocal3 = (Object_140D86EC0_1*)pLocal1->p08;
    while (pLocal3)
    {
        ++nLocal2;
        pLocal3 = (Object_140D86EC0_1*)pLocal3->p08;
    }
    return nLocal2;
}
