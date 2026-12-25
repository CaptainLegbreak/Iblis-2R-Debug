// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406CBE10;
struct Object_1406CBE10_1;
struct Object_1406CBE10_2;
struct Object_1406CBE10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406CBE10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1406CBE10_2
{
    int _unk0x00[3];
};

void* sub_00000001406CBC70(void*);   // 0x00000001406CBC70

// 0x00000001406CBE10
void* sub_00000001406CBE10(void* pArg1, void* pArg2, Object_1406CBE10_1 tArg3)
{
    void* pLocal1 = sub_00000001406CBC70(pArg2);
    Object_1406CBE10 tLocal2;
    tLocal2.f00 = (float)(*(int*)((char*)&pLocal1 + 0) - tArg3.n00);
    tLocal2.f04 = (float)(*(int*)((char*)&pLocal1 + 4) - tArg3.n04);
    tLocal2.f08 = 0.0f;
    *(Object_1406CBE10_2*)pArg1 = *(Object_1406CBE10_2*)(&tLocal2);
    return pArg1;
}
