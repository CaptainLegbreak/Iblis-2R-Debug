// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D99E40;
struct Object_140D99E40_1;
struct Object_140D99E40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99E40
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140D99E40_1 a20[1];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D99E40
bool OBJRGN_CanSpawnWell(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99E40* pLocal1 = (Object_140D99E40*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n18; ++nLocal2)
    {
        if (sub_000000014041DF40(pLocal1->a20[nLocal2].n00 - nArg3) < 100 || sub_000000014041DF40(pLocal1->a20[nLocal2].n04 - nArg4) < 100)
        {
            return false;
        }
    }
    return true;
}
