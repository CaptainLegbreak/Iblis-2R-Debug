// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_143FECCF0
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143FED9B0(void*, void*);   // 0x0000000143FED9B0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143FEDB50(void*, void*);   // 0x0000000143FEDB50
// iblis: differs the object is seen here through a placeholder type of this unit
bool OnMessage(void*, void*);   // 0x00000001415B04B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143FECCF0
bool sub_0000000143FECCF0(void* pThis, Message_143FECCF0* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0x4AE067C6248B6042:
        return sub_0000000143FED9B0(pThis, pMessage);
    case 0x41AC10EA7BC1C64D:
        return sub_0000000143FEDB50(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}
