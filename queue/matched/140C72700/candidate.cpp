// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72700;
struct Object_140C72700
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

bool sub_0000000140C74350(void*, void*);   // 0x0000000140C74350

// 0x0000000140C72700
void* sub_0000000140C72700(Object_140C72700* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140C72700*)(&pArg1->n14))
    {
        if (sub_0000000140C74350(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
