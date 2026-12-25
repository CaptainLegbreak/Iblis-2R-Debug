// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D2DE0;
struct Object_1443D2DE0_1;
struct Object_1443D2AE0;
struct Object_1443D2AE0
{
    long long _unk0x00[5];
};

void sub_00000001443D2560(void*, void*, void*, void*, void*, void*, int, void*);   // 0x00000001443D2560
void sub_00000001443D2DE0(Object_1443D2DE0*, Object_1443D2DE0_1*, void*);   // 0x00000001443D2DE0

// 0x00000001443D2AE0
int sub_00000001443D2AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7)
{
    int nLocal1 = ((int*)pArg7)[nArg6];
    sub_00000001443D2560(pArg1, pArg2, &((int*)(&((Object_1443D2AE0*)pArg3)[nLocal1]))[5], &((int*)(&((Object_1443D2AE0*)pArg3)[nLocal1]))[6], (int*)pArg4 + nLocal1, pArg5, nArg6, pArg7);
    sub_00000001443D2DE0((Object_1443D2DE0*)(&((int*)(&((Object_1443D2AE0*)pArg3)[!nLocal1]))[5]), (Object_1443D2DE0_1*)(&((int*)(&((Object_1443D2AE0*)pArg3)[nLocal1]))[5]), pArg1);
    sub_00000001443D2DE0((Object_1443D2DE0*)(&((int*)(&((Object_1443D2AE0*)pArg3)[!nLocal1]))[6]), (Object_1443D2DE0_1*)(&((int*)(&((Object_1443D2AE0*)pArg3)[nLocal1]))[6]), pArg1);
    sub_00000001443D2DE0((Object_1443D2DE0*)((int*)pArg4 + (!nLocal1)), (Object_1443D2DE0_1*)((int*)pArg4 + nLocal1), pArg1);
    return nLocal1;
}
