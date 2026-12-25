// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144403650;
struct Object_144403650_1;
struct Object_144403650
{
    char _unk0x00[0xB1EB4];
    int nB1EB4;                         // 0xB1EB4
};
struct Object_144403650_1
{
    void* _unk0x00[2];
};


// 0x0000000144403650
int sub_0000000144403650(Object_144403650* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    return !pArg1->nB1EB4 && nArg2 == 13 && nArg3 && (!((int*)(&((Object_144403650_1*)pArg4)[10]))[nArg5] || ((int*)(&((Object_144403650_1*)pArg4)[10]))[nArg5] == -0x7FFF8000) && (!((int*)(&((Object_144403650_1*)pArg4)[11]))[nArg5] || ((int*)(&((Object_144403650_1*)pArg4)[11]))[nArg5] == -0x7FFF8000);
}
