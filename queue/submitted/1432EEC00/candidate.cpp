// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EEC00;
struct Object_1432EEC00_1;
struct Object_1432EEC00_2;
struct Object_1432EEC00_3;
struct Object_1432EEC00
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1432EEC00_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432EEC00_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1432EEC00_3
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000143303120(void*);   // 0x0000000143303120

// 0x00000001432EEC00
void* sub_00000001432EEC00(Object_1432EEC00_1* pArg1, void* pArg2, Object_1432EEC00* pArg3, Object_1432EEC00_3* pArg4)
{
    void* pLocal1 = pArg3->p00;
    Object_1432EEC00_2* pLocal2 = (Object_1432EEC00_2*)sub_0000000143303120(pArg1->p10);
    pLocal2->p10 = pLocal1;
    pLocal2->n18 = pArg3->n08;
    pLocal2->n1C = pArg3->n0C;
    pArg4->p00 = pLocal2;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
