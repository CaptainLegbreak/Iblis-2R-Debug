// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7AE0;
struct Object_1430E7B20;
struct Object_1430E7B20
{
    char _unk0x00[0xA88];
    int nA88;                           // 0xA88
};

bool sub_00000001430E7AE0(Object_1430E7AE0*);   // 0x00000001430E7AE0

// 0x00000001430E7B20
int sub_00000001430E7B20(Object_1430E7B20* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001430E7AE0((Object_1430E7AE0*)pArg1))
    {
        nLocal1 = pArg1->nA88;
    }
    return nLocal1;
}
