// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141B070;
struct Object_14141B070_1;
struct Object_14302E5F0;
struct Object_1414188C0;
struct Object_1414188C0
{
    long long _unk0x00[10];
};

void* sub_000000014141B070(Object_14141B070_1*, Object_14141B070*);   // 0x000000014141B070
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_000000014302E5F0(Object_14302E5F0*, void*, void*);   // 0x000000014302E5F0

// 0x00000001414188C0
void* sub_00000001414188C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142B78350();
    Object_1414188C0 tLocal3;
    void* pLocal2 = sub_000000014302E5F0((Object_14302E5F0*)(&tLocal3), pArg2, pArg3);
    sub_000000014141B070((Object_14141B070_1*)pLocal1, (Object_14141B070*)pLocal2);
    return pArg1;
}
