// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PetGoalStrc;
struct D2PetGoalStrc
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_0000000140F08B30(void*, void*);   // 0x0000000140F08B30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F0ACC0
void* sub_0000000140F0ACC0(D2PetGoalStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2PetGoalStrc*)(&pArg1->n28))
    {
        if (sub_0000000140F08B30(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
