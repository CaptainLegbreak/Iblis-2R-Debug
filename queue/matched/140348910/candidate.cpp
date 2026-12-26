// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403575C0_1;
struct Object_1403575C0_2;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_140357740_1;
struct Object_140357740_2;
struct Object_140357790_1;
struct Object_140348910;
struct Object_140348910_1;
struct Object_140348910
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140348910_1
{
    int n00;                            // 0x00
};

void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140348860();   // 0x0000000140348860
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403575C0(Object_1403575C0_1*, Object_1403575C0_2*);   // 0x00000001403575C0
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_0000000140357740(Object_140357740_1*, Object_140357740_2*);   // 0x0000000140357740
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000140348910
void* sub_0000000140348910(void* pArg1)
{
    void* pLocal1 = sub_0000000140FFD0A0();
    Object_140348910 tLocal2;
    tLocal2.p20 = sub_0000000140348800();
    tLocal2.p10 = sub_0000000140348860();
    void* pLocal3 = sub_0000000140357670((Object_140357670_1*)(&pLocal1), (Object_140357670_2*)(&tLocal2.p10));
    void* pLocal4 = sub_0000000140357790((Object_140357790_1*)(&pLocal3), 2);
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    if (*(int*)((char*)&tLocal2 + 16) && *(int*)((char*)&tLocal2 + 20))
    {
        void* pLocal5 = sub_0000000140357670((Object_140357670_1*)(&pArg1), (Object_140357670_2*)(&pLocal4));
        void* pLocal6 = sub_00000001403575C0((Object_1403575C0_1*)(&pLocal5), (Object_1403575C0_2*)(&tLocal2.p20));
        void* pLocal7 = sub_0000000140357740((Object_140357740_1*)(&pLocal6), (Object_140357740_2*)(&tLocal2.p10));
        *(long long*)((char*)&tLocal2 + 0) = (long long)pLocal7;
    }
    if (GetRenderingToHD())
    {
        tLocal2.f08 = (float)(*(int*)((char*)&tLocal2 + 36)) * 2.11111116f;
        tLocal2.f0C = ((float)(*(int*)((char*)&tLocal2 + 32)) - tLocal2.f08) / 2.0f;
        tLocal2.n18 = (int)(tLocal2.f08 + tLocal2.f0C);
        tLocal2.n1C = (int)tLocal2.f0C;
        tLocal2.n28 = ((Object_140348910_1*)sub_0000000140352A80(&tLocal2, &tLocal2.n1C, &tLocal2.n18))->n00;
        tLocal2.n2C = tLocal2.n04;
        *(long long*)((char*)&tLocal2 + 0) = *(long long*)((char*)&tLocal2 + 40);
    }
    return (void*)(*(long long*)((char*)&tLocal2 + 0));
}
