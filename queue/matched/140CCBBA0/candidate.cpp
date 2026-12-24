// D2Game player messages: hands the message to 0x1404040C0 with the callback 0x1404F23B0 and no extra argument
// (tail call).

struct D2GameStrc;

int sub_0000000140CD1040(void* pContext, void* pArg);   // 0x0000000140CD1040
int sub_0000000140B99210(void* pArg0, int (*pfCallback)(void* pContext, void* pArg), void* pArg1, void* pExtra);   // 0x0000000140B99210

// 0x0000000140CCBBA0
int sub_0000000140CCBBA0(void* pArg0, void* pArg1)
{
    return sub_0000000140B99210(pArg0, sub_0000000140CD1040, pArg1, nullptr);
}
