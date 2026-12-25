// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14334D610;
struct Object_1433009B0;
struct Object_1433009B0
{
    void* _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x00000001433009B0
void* sub_00000001433009B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = sub_000000014334D610((Object_14334D610*)pArg1, pArg2);
    void* pLocal1 = sub_0000000140335550((void*)24, pLocal2);
    *(Object_1433009B0*)pLocal1 = *(Object_1433009B0*)pArg3;
    return pLocal1;
}
