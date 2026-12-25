// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B2BE0;
struct Object_1414B2BE0_1;
struct Object_1414B2BE0_2;
struct Object_1414B2BE0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1414B2BE0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1414B2BE0_2
{
    void* _unk0x00[10];
};


// 0x00000001414B2BE0
void* sub_00000001414B2BE0(Object_1414B2BE0_1* pArg1, void* pArg2, Object_1414B2BE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1414B2BE0*)(&pArg3->n50), pArg1 = (Object_1414B2BE0_1*)(&pArg1->n50))
    {
        *(Object_1414B2BE0_2*)pArg3 = *(Object_1414B2BE0_2*)pArg1;
    }
    return pArg3;
}
