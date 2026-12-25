// Builds a 7-byte client packet {u8, u16, u16, u16} and sends it through the call D2RLoader redirected to D2RCore.
// Written from the disassembly.

#pragma pack(push, 1)
struct sub_0000000140481C20_Packet
{
    unsigned char nHeader;                           // +0x00
    unsigned short nFirst;                           // +0x01
    unsigned short nSecond;                          // +0x03
    unsigned short nThird;                           // +0x05
};
#pragma pack(pop)

void sub_0000000143E2B73C_Unknown(sub_0000000140481C20_Packet* pPacket, int nSize);   // 0x0000000140484050
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x0000000140481C20
void sub_0000000140481C20(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond, unsigned short nThird)
{
    sub_0000000140481C20_Packet tPacket;
    tPacket.nHeader = nHeader;
    tPacket.nFirst = nFirst;
    tPacket.nSecond = nSecond;
    tPacket.nThird = nThird;
    sub_0000000143E2B73C_Unknown(&tPacket, sizeof(tPacket));
}
