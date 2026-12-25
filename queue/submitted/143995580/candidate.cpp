// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143995580;
struct Object_143995580_1;
struct Object_143995580
{
    char _unk0x00[0xB4];
    int nB4;                            // 0xB4
    char _unk0xB8[0xB0];
    int n168;                           // 0x168
};
struct Object_143995580_1
{
    char _unk0x00[0x8];
    Object_143995580* p08;              // 0x08
};


// 0x0000000143995580
int sub_0000000143995580(Object_143995580_1* pArg1, int nArg2)
{
    return (nArg2 - pArg1->p08->nB4) / pArg1->p08->n168 * pArg1->p08->n168 + pArg1->p08->nB4;
}
