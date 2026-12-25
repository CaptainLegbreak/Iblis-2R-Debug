// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D8A3C0;
struct Object_140D8A3C0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
int MonsterRegion_AdjustMonsterLevel(void*, int, int);   // 0x0000000140D8A420

// 0x0000000140D8A3C0
int sub_0000000140D8A3C0(Object_140D8A3C0* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    int nLocal1 = sub_00000001409AF480(pArg1->n106, nArg2, nArg3, nArg4);
    return MonsterRegion_AdjustMonsterLevel(pArg1, nArg2, nLocal1);
}
