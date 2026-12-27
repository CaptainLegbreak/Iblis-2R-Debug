// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2PlayerDataStrc;
struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140BD3980_2;
struct Object_140BD3980_3;
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    int nRightSkillId;                  // 0xC4
    int nLeftSkillId;                   // 0xC8
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140BD3980_2
{
    char _unk0x00[0xB0];
    short nB0;                          // 0xB0
};
struct Object_140BD3980_3
{
    void* p00;                          // 0x00
};

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void PLRSAVE_AttachPlayerToClient(void*, void*, void*);   // 0x0000000140BD38E0
void sub_0000000140BD3960(void*, void*, void*, void*, int, int);   // 0x0000000140BD3960
// iblis: differs the caller passes 6 arguments
void PLAYER_CreateStartItemsFromCharStatsTxt(void*, void*, unsigned char);   // 0x0000000140BE18C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int ClientGetClassId(void*);   // 0x0000000140C83200
bool sub_0000000140C837D0(D2ClientStrc*);   // 0x0000000140C837D0
// iblis: differs the types here are placeholders, and the code is the same
void CLIENTS_SetPlayerUnitAlive(void*);   // 0x0000000140C840B0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_PlayerJoinedGame(void*, void*, int);   // 0x0000000140D9E110
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DAFF50(void*, void*, unsigned char);   // 0x0000000140DAFF50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DC7590(void*, void*, void*);   // 0x0000000140DC7590
// iblis: differs the types here are placeholders, and the code is the same
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BD3980
int PLRSAVE_CreateNewPlayer(D2GameStrc* pArg1, void* pArg2, Object_140BD3980_3* pArg3, void* pArg4, int nArg5, int nArg6)
{
    CLIENTS_SetPlayerUnitAlive(pArg2);
    int nLocal1 = ClientGetClassId(pArg2);
    void* pLocal2 = sub_0000000140C98E50(0, nLocal1, 0, 0, (D2GameStrc*)pArg1, 0, 0, 0, 0, 0);
    PLRSAVE_AttachPlayerToClient(pArg1, pLocal2, pArg2);
    SUNITMSG_SendUnitToClient(pArg1, pLocal2, pArg2);
    unsigned char nLocal3 = (unsigned char)sub_0000000140C837D0((D2ClientStrc*)pArg2);
    sub_0000000140DAFF50(pArg1, pLocal2, nLocal3);
    PLAYER_CreateStartItemsFromCharStatsTxt(pLocal2, pArg1, nLocal3);
    D2PlayerDataStrc* pLocal4 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal2);
    pLocal4->nLeftSkillId = 0;
    pLocal4->nRightSkillId = 0;
    if (!nLocal3)
    {
        int nLocal5 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xAFD);
        unsigned char nLocal6 = (unsigned char)pArg1->gameVersion;
        Object_140BD3980_2* pLocal7 = (Object_140BD3980_2*)sub_000000014038E4C0(nLocal6, nLocal5);
        if (pLocal7 && pLocal7->nB0 && sub_00000001409D4A80(pLocal2, pLocal7->nB0, 0))
        {
            sub_0000000140BEF0B0((UNIT*)pLocal2, 0, pLocal7->nB0, -1);
            pLocal4->nRightSkillId = pLocal7->nB0;
        }
    }
    if (sub_0000000140336860() && pArg1->gameVersion != (E8)1)
    {
        int nLocal8 = sub_0000000140DC7590(pArg1, pArg2, pLocal2);
        if (nLocal8)
        {
            return nLocal8;
        }
    }
    QUESTS_PlayerJoinedGame(pArg1, pLocal2, 1);
    pArg3->p00 = pLocal2;
    sub_0000000140BD3960(pArg1, pArg2, pLocal2, pArg4, nArg5, nArg6);
    return 0;
}
