// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14343AF80;
struct Object_14343AF80
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x2C];
    void* p40;                          // 0x40
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50

// 0x000000014343AF80
bool sub_000000014343AF80(Object_14343AF80* pArg1)
{
    return pArg1->n10 == 1 && !sub_00000001433FEE50(pArg1->p40) ? true : false;
}
