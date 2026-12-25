// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EE1070;
struct Object_140EE1070
{
    char _unk0x00[0xA2];
    short nA2;                          // 0xA2
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140EE1070
bool sub_0000000140EE1070(void* pArg1, Object_140EE1070* pArg2)
{
    int nLocal1 = pArg2->nA2;
    return nLocal1 && pArg1 && StatsGetState((UNIT*)pArg1, nLocal1);
}
