// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
int MonsterRegion_AdjustMonsterLevel(void*, int, int);   // 0x0000000140D8A420
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8A3C0
int sub_0000000140D8A3C0(D2GameStrc* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    int nLocal1 = sub_00000001409AF480(pArg1->gameVersion, nArg2, nArg3, nArg4);
    return MonsterRegion_AdjustMonsterLevel(pArg1, nArg2, nLocal1);
}
