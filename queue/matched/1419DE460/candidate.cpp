// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419DE460;
struct Object_1419DE460
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

bool sub_00000001419DF280(void*, void*);   // 0x00000001419DF280

// 0x00000001419DE460
void* sub_00000001419DE460(Object_1419DE460* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1419DE460*)(&pArg1->n58))
    {
        if (sub_00000001419DF280(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
