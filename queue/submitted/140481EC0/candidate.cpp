// Sends a 5-byte message: a byte, then an int.

#pragma pack(push, 1)
struct sub_0000000140481EC0_Message
{
    unsigned char nType;                             // +0x00
    int nValue;                                      // +0x01
};
#pragma pack(pop)

void sub_0000000140484050(void* pMessage, int nSize);   // 0x0000000140484050

// 0x0000000140481EC0
void sub_0000000140481EC0(unsigned char nType, int nValue)
{
    sub_0000000140481EC0_Message tMessage;
    tMessage.nType = nType;
    tMessage.nValue = nValue;
    sub_0000000140484050(&tMessage, 5);
}
