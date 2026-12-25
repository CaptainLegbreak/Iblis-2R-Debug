// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141033990;
struct Object_141033990
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_000000014041CB00(void*, void*);   // 0x000000014041CB00

// 0x0000000141033990
void* sub_0000000141033990(Object_141033990* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141033990*)(&pArg1->n08))
    {
        if (sub_000000014041CB00(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
