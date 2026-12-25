// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B9F30;
struct Object_1414B9F30_1;
struct Object_1414B9F30
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1414B9F30_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void sub_00000001414B9E00(void*, void*);   // 0x00000001414B9E00

// 0x00000001414B9F30
void* sub_00000001414B9F30(Object_1414B9F30* pArg1, void* pArg2, Object_1414B9F30_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1414B9F30*)(&pArg1->n50), pArg3 = (Object_1414B9F30_1*)(&pArg3->n50))
    {
        sub_00000001414B9E00(pArg1, pArg3);
    }
    return pArg3;
}
