// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_143ECC940
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143ECD770(void*, void*);   // 0x0000000143ECD770
bool sub_0000000143ECD800(void*, void*);   // 0x0000000143ECD800
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143EDCC90(void*, void*);   // 0x0000000143EDCC90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143ECC940
bool sub_0000000143ECC940(void* pThis, Message_143ECC940* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0xBC0BB10B14490037:
        return sub_0000000143ECD770(pThis, pMessage);
    case 0x4AE067C6248B6042:
        return sub_0000000143ECD800(pThis, pMessage);
    default:
        return sub_0000000143EDCC90(pThis, pMessage);
    }
}
