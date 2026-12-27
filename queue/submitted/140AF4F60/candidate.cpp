// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AF4F60;
struct UNIT;
struct Object_140AF4F60
{
    char _unk0x00[0x8];
    UNIT* p08;                          // 0x08
    char _unk0x10[0x2C];
    int n3C;                            // 0x3C
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
};

bool sub_0000000140AFA370(int, int, int, int);   // 0x0000000140AFA370

// 0x0000000140AF4F60
bool sub_0000000140AF4F60(Object_140AF4F60* pArg1, int nArg2)
{
    return sub_0000000140AFA370(pArg1->n3C, pArg1->p08->eType, pArg1->p08->dwId, nArg2);
}
