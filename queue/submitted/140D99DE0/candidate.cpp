// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D99DE0;
struct Object_140D99DE0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};

void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D99DE0
bool sub_0000000140D99DE0(void* pArg1, int nArg2)
{
    Object_140D99DE0* pLocal1 = (Object_140D99DE0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n14 == 10 || pLocal1->n14 > pLocal1->n08 / 8)
    {
        return true;
    }
    return false;
}
