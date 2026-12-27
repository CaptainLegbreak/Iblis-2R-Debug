// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct Object_140CA4570;
struct D2GameStrc;
struct Object_140CA4570_2;
struct Object_140CA4570_2
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140CA4570
{
    char _unk0x00[0x3B];
    unsigned char bMonTot;                  // 0x3B
    char _unk0x3C[0x2];
    short an3E[1];                          // 0x3E
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CA4570
int sub_0000000140CA4570(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = RoomGetLevelID(pArg2);
    Object_140CA4570* ptLevelData = (Object_140CA4570*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, nLocal1);
    short nLocal2 = -1;
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    BC_VERIFY(ptLevelData->bMonTot);
    if (!ptLevelData->bMonTot)
        return 0;
    int nLocal3 = ptLevelData->bMonTot;
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    int i = 0;
    for (; i < ptLevelData->bMonTot; ++i)
    {
        ++nLocal5;
        if (nLocal5 >= ptLevelData->bMonTot)
            nLocal5 = 0;
        nLocal2 = ptLevelData->an3E[nLocal5];
        Object_140CA4570_2* pLocal6 = (Object_140CA4570_2*)sub_00000001403A85A0(pArg1->gameVersion, nLocal2);
        if (pLocal6->an3C[0] & gdwBitMasks[0])
            break;
    }
    if (nLocal2 == -1)
        return 0;
#line 1481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    BC_VERIFY(i < ptLevelData->bMonTot);
    if (i >= ptLevelData->bMonTot)
        return 0;
    void* pLocal7 = sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, nLocal2, 1, 5, 0);
    if (pLocal7)
        return 1;
    return 0;
}
