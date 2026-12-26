// Tells a client that a stat of a unit of his has changed, in the shortest of three forms.
// iblis: std:c++17
struct D2ClientStrc;
#pragma pack(push, 1)
struct D2ShortStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nValue;                   // 0x01
    unsigned short nStat;                   // 0x02
    unsigned short nLayer;                  // 0x04
};
struct D2MiddleStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nStat;                   // 0x01
    unsigned short nValue;                  // 0x03
    unsigned short nLayer;                  // 0x05
};
struct D2LongStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nStat;                   // 0x01
    unsigned short nLayer;                  // 0x03
    unsigned int nValue;                    // 0x05
};
#pragma pack(pop)
void D2GAME_PACKETS_SendPacket(D2ClientStrc* ptClient, const void* pData, int nSize);   // 0x0000000140C7DA80
// iblis: differs the records it takes are written out in this unit



// 0x0000000140C77070
void ClientSend_SCMD_STATCHANGE_CONTROL(D2ClientStrc* ptClient, unsigned short nStat, unsigned int nValue, unsigned short nLayer)
{
    int bByte = nValue < 255;
    int bWord = nValue < 0xFFFF;
    if (bByte)
    {
        D2ShortStatStrc tPacket;
        tPacket.nCmd = 29;
        tPacket.nStat = nStat;
        tPacket.nValue = (unsigned char)nValue;
        tPacket.nLayer = nLayer;
        D2GAME_PACKETS_SendPacket(ptClient, &tPacket, sizeof(tPacket));
    }
    else if (bWord)
    {
        D2MiddleStatStrc tPacket;
        tPacket.nCmd = 30;
        tPacket.nStat = nStat;
        tPacket.nValue = (unsigned short)nValue;
        tPacket.nLayer = nLayer;
        D2GAME_PACKETS_SendPacket(ptClient, &tPacket, sizeof(tPacket));
    }
    else
    {
        D2LongStatStrc tPacket;
        tPacket.nCmd = 31;
        tPacket.nStat = nStat;
        tPacket.nValue = nValue;
        tPacket.nLayer = nLayer;
        D2GAME_PACKETS_SendPacket(ptClient, &tPacket, sizeof(tPacket));
    }
}
