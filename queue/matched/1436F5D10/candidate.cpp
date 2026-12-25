// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F5D10;
struct Object_1436F5D10_1;
struct Object_1436F5D10
{
    void* _unk0x00[2];
};
struct Object_1436F5D10_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x5D];
    unsigned char nBA;                  // 0xBA
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F5D10
void sub_00000001436F5D10(void* pArg1, void* pArg2)
{
    Object_1436F5D10_1* pLocal1 = (Object_1436F5D10_1*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
    *(Object_1436F5D10*)(&pLocal1->n5C) = *(Object_1436F5D10*)pArg2;
    pLocal1->nBA = 1;
}
