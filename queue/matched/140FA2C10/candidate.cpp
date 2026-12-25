// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA2C10;
struct Object_140FA2C10
{
    char _unk0x00[0xD58];
    unsigned char nD58;                 // 0xD58
    char _unk0xD59[0x27];
    float fD80;                         // 0xD80
    char _unk0xD84[0xC4];
    int nE48;                           // 0xE48
    char _unk0xE4C[0x4];
    int nE50;                           // 0xE50
    char _unk0xE54[0x40];
    int nE94;                           // 0xE94
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_000000014103FB20(int, void*, float, int);   // 0x000000014103FB20

// 0x0000000140FA2C10
void sub_0000000140FA2C10(Object_140FA2C10* pArg1, void* pArg2, int nArg3)
{
    Erase(&pArg1->nD58, pArg2);
    pArg1->nE48 = nArg3;
    if (pArg1->nE50 != -1 && pArg1->nE94 == 3)
    {
        sub_000000014103FB20(pArg1->nE50, &pArg1->nD58, pArg1->fD80, pArg1->nE48);
    }
}
