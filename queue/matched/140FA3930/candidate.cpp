// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA3930;
struct Object_140FA3930
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xDBF];
    int nE50;                           // 0xE50
    int aE54[1];
};

int sub_000000014103FFB0(int, unsigned char, void*);   // 0x000000014103FFB0

// 0x0000000140FA3930
void sub_0000000140FA3930(Object_140FA3930* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        pArg1->aE54[nLocal1] = sub_000000014103FFB0(pArg1->nE50, *(unsigned char*)((char*)&nLocal1 + 0), &pArg1->n90);
    }
}
