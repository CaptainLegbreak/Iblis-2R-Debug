// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC09F0;
struct Object_140BC09F0
{
    char _unk0x00[0x15C];
    unsigned char n15C;                 // 0x15C
};

bool sub_0000000140BBF8D0(void*, void*);   // 0x0000000140BBF8D0

// 0x0000000140BC09F0
void* sub_0000000140BC09F0(Object_140BC09F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140BC09F0*)(&pArg1->n15C))
    {
        if (sub_0000000140BBF8D0(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
