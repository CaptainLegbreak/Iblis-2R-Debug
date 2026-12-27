// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D9A0E0;
struct Object_140D9A0E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};

void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D9A0E0
bool sub_0000000140D9A0E0(void* pArg1, int nArg2)
{
    Object_140D9A0E0* pLocal1 = (Object_140D9A0E0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n08 > 0)
    {
        int nLocal2 = (pLocal1->n04 << 7) / pLocal1->n08;
        if (nLocal2 > 96 && !pLocal1->n10)
        {
            return true;
        }
    }
    return false;
}
