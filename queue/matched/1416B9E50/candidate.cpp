// The code of 0x0000000140745E00 with other addresses and constants; the names are placeholders.
struct Message_1416B9E50
{
    char a00[8];                            // 0x00
};
unsigned long long sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001416BAA90(void*, void*);   // 0x00000001416BAA90
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001416BA9D0(void*, void*);   // 0x00000001416BA9D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001416858A0(void*, void*);   // 0x00000001416858A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416B9E50
bool sub_00000001416B9E50(void* pThis, Message_1416B9E50* pMessage)
{
    switch (sub_0000000140699710(pMessage->a00))
    {
    case 0x8D306B3049947355:
        return sub_00000001416BAA90(pThis, pMessage);
    case 0x4AE067C6248B6042:
        return sub_00000001416BA9D0(pThis, pMessage);
    default:
        return sub_00000001416858A0(pThis, pMessage);
    }
}
