// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A17310;
struct Object_140A17310
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};

bool sub_0000000140A11550(void*, void*);   // 0x0000000140A11550

// 0x0000000140A17310
void* sub_0000000140A17310(Object_140A17310* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A17310*)(&pArg1->n84))
    {
        if (sub_0000000140A11550(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
