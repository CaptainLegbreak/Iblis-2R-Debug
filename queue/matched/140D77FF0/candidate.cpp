// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140D7AC50;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D7AC50(D2GameStrc*, void*, void(*)(void*,void*,void*,void*), void*, Object_140D7AC50**, unsigned char);   // 0x0000000140D7AC50

// 0x0000000140D77FF0
void sub_0000000140D77FF0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        void* pLocal4 = sub_0000000140D78CD0(pArg1->gameVersion, pLocal2, nLocal3);
        if (pLocal4)
        {
            sub_0000000140D7AC50((D2GameStrc*)pArg1, pArg2, (void(*)(void*,void*,void*,void*))pArg3, pArg4, (Object_140D7AC50**)pLocal4, nArg5);
        }
    }
}
