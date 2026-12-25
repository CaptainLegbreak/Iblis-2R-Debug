// Sends a 3-byte message: a byte, then a short.

#pragma pack(push, 1)
struct sub_0000000140481B90_Message
{
    unsigned char nType;                             // +0x00
    unsigned short nValue;                           // +0x01
};
#pragma pack(pop)

void sub_0000000140484050(void* pMessage, int nSize);   // 0x0000000140484050

// 0x0000000140481B90
void sub_0000000140481B90(unsigned char nType, unsigned short nValue)
{
    sub_0000000140481B90_Message tMessage;
    tMessage.nType = nType;
    tMessage.nValue = nValue;
    sub_0000000140484050(&tMessage, 3);
}
