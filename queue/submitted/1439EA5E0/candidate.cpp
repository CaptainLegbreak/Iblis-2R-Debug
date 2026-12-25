// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EE4A0;
struct Object_1439EA5E0;
struct Object_1439EA5E0
{
    long long _unk0x00[2052];
};

int sub_00000001439EE4A0(Object_1439EE4A0*, void*, void*, int*, int);   // 0x00000001439EE4A0

// 0x00000001439EA5E0
int sub_00000001439EA5E0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1439EA5E0 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal1 = sub_00000001439EE4A0((Object_1439EE4A0*)pLocal2, pArg1, pArg2, (int*)pArg3, nArg4);
    return nLocal1;
}
