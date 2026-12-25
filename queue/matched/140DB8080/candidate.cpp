// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB8080;
struct Object_140DB8080_1;
struct Object_140DB8080_2;
struct Object_140DB8080_3;
struct Object_140DB8080_4;
struct Object_140DB8080_5;
struct UNIT;
#pragma pack(push, 1)
struct Object_140DB8080_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
    unsigned char n12;                      // 0x12
    int n13;                                // 0x13
    int n17;                                // 0x17
    int n1B;                                // 0x1B
    unsigned char n1F;                      // 0x1F
    int n20;                                // 0x20
    int _unk0x24;
};
#pragma pack(pop)
struct Object_140DB8080_4
{
    char _unk0x00[0x10];
};
struct Object_140DB8080_3
{
    void* _unk0x00[3];
};
struct Object_140DB8080_2
{
    void* _unk0x00[3];
};
struct Object_140DB8080_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};
struct Object_140DB8080
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7C710(void*, void*, void*);   // 0x0000000140C7C710
void sub_0000000140C8E9F0(void*);   // 0x0000000140C8E9F0
void* sub_0000000140DB70E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140DB70E0
void* sub_0000000140DC07A0(void*, void*);   // 0x0000000140DC07A0
void* sub_0000000140DC19C0(void*, void*, void*, void*);   // 0x0000000140DC19C0
void* sub_0000000140DC2F60(void*, void*);   // 0x0000000140DC2F60
void* sub_0000000140DC3280(void*, void*);   // 0x0000000140DC3280
void* sub_0000000140DC5190(void*);   // 0x0000000140DC5190
void* sub_0000000140DC5230(void*);   // 0x0000000140DC5230

// 0x0000000140DB8080
unsigned char sub_0000000140DB8080(void* pArg1, void* pArg2, UNIT* pArg3, Object_140DB8080* pArg4, UNIT* pArg5, Object_140DB8080_1* pArg6)
{
    int nLocal1 = pArg4->n00;
    int nLocal2 = pArg4->n04;
    if (nLocal1 == 0)
    {
        nLocal1 = pArg6->n00;
        nLocal2 = 0;
    }
    Object_140DB8080_2 tLocal3;
    Object_140DB8080_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140DC3280(pLocal4, &pArg6->n30);
    Object_140DB8080_3 tLocal6;
    Object_140DB8080_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000140DC3280(pLocal7, &pArg6->n18);
    Object_140DB8080_4 tLocal9;
    sub_0000000140DB70E0(&tLocal9, pArg1, pArg2, pArg3, pLocal8, pLocal5);
    if (!sub_00000001406011D0(&tLocal9))
    {
        unsigned char nLocal10 = 0;
        sub_00000001404B6510(&tLocal9);
        return nLocal10;
    }
    if (*(void**)sub_0000000140601460(&tLocal9))
    {
        sub_0000000140C8E9F0(&pArg6->n30);
        void* pLocal11;
        void* pLocal12 = *(void**)sub_0000000140DC2F60(&pLocal11, &pArg6->n30);
        void* pLocal13 = pLocal12;
        void* pLocal14 = sub_0000000140DC5230(&pArg6->n18);
        void* pLocal15 = sub_0000000140DC5190(&pArg6->n18);
        void* pLocal16;
        sub_0000000140DC19C0(&pLocal16, pLocal15, pLocal14, pLocal13);
    }
    Object_140DB8080_5 tLocal17;
    sub_0000000140DC07A0(&tLocal17, (void*)1);
    tLocal17.n00 = 46;
    tLocal17.n01 = 1;
    tLocal17.n02 = nLocal1;
    tLocal17.n06 = nLocal2;
    tLocal17.n13 = pArg4->n10 != 0 && pArg4->n10 == pArg4->n04 ? 1 : 0;
    tLocal17.n0A = pArg4->n0C;
    tLocal17.n0E = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x7D2);
    tLocal17.n12 = UnitGetType(pArg3);
    tLocal17.n20 = pArg6->n10 != 0 && pArg6->n10 == pArg6->n04 ? 1 : 0;
    tLocal17.n17 = pArg6->n0C;
    tLocal17.n1B = UnitGetIdEx(pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x7D7);
    tLocal17.n1F = UnitGetType(pArg5);
    sub_0000000140C7C710(pArg2, &tLocal17, (void*)36);
    unsigned char nLocal18 = 1;
    sub_00000001404B6510(&tLocal9);
    return nLocal18;
}
