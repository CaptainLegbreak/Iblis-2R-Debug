// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D32CB0;
struct Object_142D32CB0_1;
struct Object_142D32CB0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D32CB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_0000000142D187F0(void*, void*);   // 0x0000000142D187F0

// 0x0000000142D32CB0
void* sub_0000000142D32CB0(Object_142D32CB0_1* pArg1, void* pArg2, Object_142D32CB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142D32CB0*)(&pArg3->nB8), pArg1 = (Object_142D32CB0_1*)(&pArg1->n10))
    {
        sub_00000001404B6580(pArg3, sub_0000000142D187F0(&nArg4, pArg1));
    }
    return pArg3;
}
