// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EA300;
struct Object_1439EA300
{
    long long _unk0x00[2052];
};

int sub_00000001439EA3B0(void*, void*, void*, int, int, int);   // 0x00000001439EA3B0
// iblis: differs the result is used here

// 0x00000001439EA300
int sub_00000001439EA300(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1439EA300 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal1 = sub_00000001439EA3B0(pLocal2, pArg1, pArg2, nArg3, nArg4, nArg5);
    return nLocal1;
}
