// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;

int sub_0000000140BDBF20(void*, void*, void*, int, void*, void*, int, int);   // 0x0000000140BDBF20
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
void* ClientGetSaveSectionData(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void ClientClearSaveData(void*);   // 0x0000000140C84260
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_PlayerJoinedGame(void*, void*, int);   // 0x0000000140D9E110
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BDC070
int sub_0000000140BDC070(void* pArg1, D2ClientStrc* pArg2, void** phUnit, void* pArg4, int nArg5, int nArg6)
{
#line 6293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT(phUnit);
    *phUnit = nullptr;
    void* pLocal1 = ClientGetSaveSectionData(pArg2, nullptr);
    int nLocal2 = sub_0000000140C841C0(pArg2, nullptr);
    if (nLocal2 == 0)
        return 14;
    int nLocal3 = sub_0000000140BDBF20(pArg1, pArg2, pLocal1, nLocal2, phUnit, pArg4, nArg5, nArg6);
    if (nLocal3 != 0)
    {
        if (phUnit && *phUnit)
        {
            sub_0000000140C98F80(pArg1, *phUnit);
            *phUnit = nullptr;
        }
        sub_0000000140C82C40(pArg2, nullptr);
        return nLocal3;
    }
    if (*phUnit)
    {
        ClientClearSaveData(pArg2);
        QUESTS_PlayerJoinedGame(pArg1, *phUnit, 0);
    }
    return nLocal3;
}
