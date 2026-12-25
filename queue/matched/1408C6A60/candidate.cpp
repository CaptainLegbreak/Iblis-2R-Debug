// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_1408C6A60
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001408C76E0(void*, void*);   // 0x00000001408C76E0
bool sub_00000001408C77A0(void*, void*);   // 0x00000001408C77A0
// iblis: differs the object is seen here through a placeholder type of this unit
bool OnMessage(void*, void*);   // 0x00000001415B04B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001408C6A60
bool sub_00000001408C6A60(void* pThis, Message_1408C6A60* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0x85B4EC198D19AA27:
        return sub_00000001408C76E0(pThis, pMessage);
    case 0x4AE067C6248B6042:
        return sub_00000001408C77A0(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}
