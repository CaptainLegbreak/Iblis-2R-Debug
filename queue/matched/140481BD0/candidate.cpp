#pragma pack(push, 1)
struct sub_0000000140481BD0_Packet
{
    unsigned char nHeader;                           // +0x00
    unsigned short nFirst;                           // +0x01
    unsigned short nSecond;                          // +0x03
};
#pragma pack(pop)

void sub_0000000143E2B73C_Unknown(sub_0000000140481BD0_Packet* pPacket, int nSize);   // 0x0000000140484050

// 0x0000000140481BD0
void sub_0000000140481BD0(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond)
{
    sub_0000000140481BD0_Packet tPacket;
    tPacket.nHeader = nHeader;
    tPacket.nFirst = nFirst;
    tPacket.nSecond = nSecond;
    sub_0000000143E2B73C_Unknown(&tPacket, 5);
}
