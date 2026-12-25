// Tells every running game something: a count of minutes, a sign that a boss is coming, a change of the terror zone, or a plain text.
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2GSPacketSrv5A
{
    unsigned char nHeader;                  // 0x00
    unsigned char nEvent;                   // 0x01
    unsigned char nColor;                   // 0x02
    int nArg;                               // 0x03
    char ab07[27];                          // 0x07
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1A4D3];
    void* p1A5D8;                           // 0x1A5D8
    char _unk0x1A5E0[0x4];
    int n1A5E4;                             // 0x1A5E4
};
extern "C" void _wassert(const wchar_t* szExpression, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220
struct D2RealmStrc
{
    unsigned char ab00[3];                  // 0x00
};
struct D2OptionalRealm
{
    unsigned char ab00[4];                  // 0x00

    D2OptionalRealm(int nCode);   // 0x0000000140BA5150
    ~D2OptionalRealm();   // 0x0000000140BA3040
    bool has_value() const;   // 0x0000000140BA87F0
    const D2RealmStrc& value() const;   // 0x0000000140BA3FD0
};
D2RealmStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140BA38E0(const D2RealmStrc&, const D2RealmStrc&);   // 0x0000000140BA38E0
// iblis: differs the records it takes are written out in this unit
extern unsigned long long g_0000000149E93050[1024];   // 0x0000000149E93050
// iblis: differs the records it takes are written out in this unit

void* DesecrateGetCurrentScheduledZone(bool*);   // 0x0000000140A0CEC0
// iblis: differs the records it takes are written out in this unit
D2GameStrc* GAME_LookupByHandleImpl(unsigned long long);   // 0x0000000140B99FF0
// iblis: differs the records it takes are written out in this unit
void GameBroadcastSystemMessage(D2GameStrc*, D2GSPacketSrv5A*);   // 0x0000000140CCBBA0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140336850();   // 0x0000000140336850
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C90480(D2GameStrc*, unsigned char);   // 0x0000000140C90480
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C90050(D2GameStrc*);   // 0x0000000140C90050
// iblis: differs the records it takes are written out in this unit
void sub_00000001403999F0(void*);   // 0x00000001403999F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C900A0(D2GameStrc*, void*, unsigned char);   // 0x0000000140C900A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CCBC20(D2GameStrc*);   // 0x0000000140CCBC20
// iblis: differs the records it takes are written out in this unit
void sub_00000001403810B0(char*, const char*, unsigned long long);   // 0x00000001403810B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CCBAE0(D2GameStrc*, const char*, int);   // 0x0000000140CCBAE0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140B98A60
void sub_0000000140B98A60_NotifyGames(int eKind, int nArg, const char* szMessage)
{
    void* ptZone = nullptr;
    bool bChanged = false;
    if (eKind == 3)
        ptZone = DesecrateGetCurrentScheduledZone(&bChanged);
    for (int i = 0; i < 1024; i++)
    {
        if (g_0000000149E93050[i] == 0 || g_0000000149E93050[i] == -1)
            continue;
        unsigned long long hGame = g_0000000149E93050[i];
        D2GameStrc* ptGame = GAME_LookupByHandleImpl(hGame);
        (void)((!!(ptGame)) || (_wassert(L"ptGame", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 3712), 0));
        if (!ptGame)
            continue;
        switch (eKind)
        {
        case 1:
        {
            D2GSPacketSrv5A tMessage = {};
            tMessage.nHeader = 0x5A;
            tMessage.nEvent = 15;
            tMessage.nColor = 4;
            tMessage.nArg = nArg;
            GameBroadcastSystemMessage(ptGame, &tMessage);
            break;
        }
        case 2:
        {
            if (sub_0000000140336850())
            {
                D2OptionalRealm tWanted(nArg);
                D2RealmStrc tRealm = sub_0000000140ADDB10(ptGame);
                if (tWanted.has_value() && sub_0000000140BA38E0(tWanted.value(), tRealm) && ptGame->n1A5E4 == 0 && ptGame->nDifficulty > 1 && sub_0000000140BE24C0(ptGame) > 0)
                {
                    ptGame->n1A5E4 = 1;
                    D2GSPacketSrv5A tMessage = {};
                    tMessage.nHeader = 0x5A;
                    tMessage.nEvent = 18;
                    tMessage.nColor = 4;
                    tMessage.nArg = 5;
                    GameBroadcastSystemMessage(ptGame, &tMessage);
                }
            }
            break;
        }
        case 3:
            sub_0000000140C90480(ptGame, 1);
            if (sub_0000000140C90050(ptGame))
            {
                if (ptZone)
                {
                    if (bChanged)
                        sub_00000001403999F0(&ptGame->p1A5D8);
                    sub_0000000140C900A0(ptGame, ptZone, 1);
                }
                sub_0000000140CCBC20(ptGame);
            }
            break;
        default:
            if (strlen(szMessage) > 255)
            {
                char szText[256];
                sub_00000001403810B0(szText, szMessage, sizeof(szText));
                sub_0000000140CCBAE0(ptGame, szText, 3);
            }
            else
                sub_0000000140CCBAE0(ptGame, szMessage, 3);
            break;
        }
    }
}
