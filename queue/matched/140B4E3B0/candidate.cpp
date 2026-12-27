// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_140B4E3B0;
struct Object_140B4E3B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

void* sub_0000000140B4E2E0(D2DrlgLevelStrc*, int, int);   // 0x0000000140B4E2E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B4E3B0
int sub_0000000140B4E3B0(void* pArg1, int nArg2, int nArg3)
{
    Object_140B4E3B0* pLocal1 = (Object_140B4E3B0*)sub_0000000140B4E2E0((D2DrlgLevelStrc*)pArg1, nArg2, nArg3);
    if (pLocal1)
    {
        return pLocal1->n28;
    }
    else
    {
        return -1;
    }
}
