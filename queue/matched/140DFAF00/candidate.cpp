// Tells everybody that a player's body lies about, and records it.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#pragma pack(push, 1)
struct D2SystemMessageStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nType;                    // 0x01
    unsigned char nColor;                   // 0x02
    int nParam;                             // 0x03
    char szText[27];                        // 0x07
};
#pragma pack(pop)
struct D2GameNameStrc
{
    unsigned char an00[3];                  // 0x00
};

bool sub_0000000140336850();   // 0x0000000140336850
int sub_0000000140A72A20(UNIT*);   // 0x0000000140A72A20
void GameBroadcastSystemMessage(D2GameStrc*, void*);   // 0x0000000140CCBBA0
// iblis: differs the records it takes are written out in this unit
D2GameNameStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
int sub_0000000140BA54F0(void*);   // 0x0000000140BA54F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B97BE0(int);   // 0x0000000140B97BE0

// 0x0000000140DFAF00
void SUNITNPC_ReportCorpses(D2GameStrc* ptGame, UNIT* hPlayer)
{
    if (sub_0000000140336850())
    {
        int nCorpses = sub_0000000140A72A20(hPlayer);
        if (nCorpses > 0)
        {
            D2SystemMessageStrc tMessage = {};
            tMessage.nHeader = 90;
            tMessage.nType = 17;
            tMessage.nColor = 4;
            tMessage.nParam = 0;
            GameBroadcastSystemMessage(ptGame, &tMessage);
            D2GameNameStrc tName = sub_0000000140ADDB10(ptGame);
            int nName = sub_0000000140BA54F0(&tName);
            sub_0000000140B97BE0(nName);
        }
    }
}
