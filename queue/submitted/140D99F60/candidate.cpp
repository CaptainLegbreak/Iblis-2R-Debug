// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D99F60;
struct Object_140D99F60_1;
struct Object_140D99F60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99F60
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x28];
    Object_140D99F60_1 a40[1];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D99F60
bool OBJRGN_CanSpawnShrine(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99F60* pLocal1 = (Object_140D99F60*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n14; ++nLocal2)
    {
        if (sub_000000014041DF40(pLocal1->a40[nLocal2].n00 - nArg3) < 50 || sub_000000014041DF40(pLocal1->a40[nLocal2].n04 - nArg4) < 50)
        {
            return false;
        }
    }
    return true;
}
