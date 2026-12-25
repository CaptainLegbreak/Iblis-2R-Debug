// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_143EE6610
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143EE6F00(void*, void*);   // 0x0000000143EE6F00
bool sub_0000000143EE6FD0(void*, void*);   // 0x0000000143EE6FD0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143EDCC90(void*, void*);   // 0x0000000143EDCC90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143EE6610
bool sub_0000000143EE6610(void* pThis, Message_143EE6610* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0xFBDB81B42857BF25:
        return sub_0000000143EE6F00(pThis, pMessage);
    case 0x4AE067C6248B6042:
        return sub_0000000143EE6FD0(pThis, pMessage);
    default:
        return sub_0000000143EDCC90(pThis, pMessage);
    }
}
