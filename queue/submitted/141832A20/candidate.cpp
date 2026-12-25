// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141832A20;
struct Object_141832A20_1;
struct Object_141832A20
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_141832A20_1
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    char _unk0xB0[0x30];
};


// 0x0000000141832A20
bool sub_0000000141832A20(Object_141832A20* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n0C && ((Object_141832A20_1*)pArg1->p00)[nArg2].nAC == nArg2;
}
