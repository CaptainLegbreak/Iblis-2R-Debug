// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140AF4F00;
struct Object_140AF4F00
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};

int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
bool sub_0000000140AFA370(int, int, int, int);   // 0x0000000140AFA370

// 0x0000000140AF4F00
bool sub_0000000140AF4F00(Object_140AF4F00* pArg1, int nArg2)
{
    int nLocal1 = pArg1->nEC;
    int nLocal2 = pArg1->nE8;
    int nLocal3 = sub_0000000140AF0260((UNIT*)pArg1);
    return sub_0000000140AFA370(nLocal3, nLocal2, nLocal1, nArg2);
}
