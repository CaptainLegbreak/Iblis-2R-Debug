// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4E880;
struct Object_142D4E880
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

bool sub_0000000142D4D330(void*, void*);   // 0x0000000142D4D330

// 0x0000000142D4E880
void* sub_0000000142D4E880(Object_142D4E880* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142D4E880*)(&pArg1->n68))
    {
        if (sub_0000000142D4D330(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
