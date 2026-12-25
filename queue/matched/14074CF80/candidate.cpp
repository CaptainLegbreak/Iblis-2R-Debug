// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_14074CF80
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014074E3A0(void*, void*);   // 0x000000014074E3A0
bool sub_000000014074E6D0(void*, void*);   // 0x000000014074E6D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool OnMessage(void*, void*);   // 0x00000001415B04B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014074CF80
bool sub_000000014074CF80(void* pThis, Message_14074CF80* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0x848AC00BE8656082:
        return sub_000000014074E3A0(pThis, pMessage);
    case 0x4AE067C6248B6042:
        return sub_000000014074E6D0(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}
