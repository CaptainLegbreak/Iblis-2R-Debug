// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_1417CEDF0;
struct Object_1417CEDF0_1;
struct Object_1417CEDF0_2;
struct Object_1417CEDF0_3;
struct Object_1417CEDF0_4;
struct Object_1417CEDF0_5;
struct Object_1417CEDF0_6;
struct Object_1417CEDF0_7;
struct Object_1417CF820_Arg2;
struct OverlayDefinition;
struct Object_1417CF820_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1417CEDF0_7
{
    void* _unk0x00[2];
};
struct Object_1417CEDF0_6
{
    char _unk0x00;
};
struct Object_1417CEDF0_5
{
    void* _unk0x00[3];
};
struct Object_1417CEDF0_4
{
    void* _unk0x00[4];
};
struct Object_1417CEDF0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1417CEDF0_2
{
    void* _unk0x00[2];
};
struct Object_1417CEDF0_1
{
    void* _unk0x00[2];
};
struct Object_1417CEDF0
{
    void* _unk0x00[2];
};
struct OverlayDefinition
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x16F];
    unsigned char n178;                     // 0x178
};
struct EntityContainerDefinition
{
    void AddInstance(void*, void*, void*, int);   // 0x00000001416FE8D0
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_0000000145FE9100[];   // 0x0000000145FE9100
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_0000000141093470(void*);   // 0x0000000141093470
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void* sub_0000000141199830(void*, void*, void*);   // 0x0000000141199830
void* sub_00000001412B2150(void*, void*);   // 0x00000001412B2150
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_000000014175DD90(void*, int);   // 0x000000014175DD90
void* sub_00000001417B8340(void*, void*, unsigned char);   // 0x00000001417B8340
void sub_00000001417CF780(void*);   // 0x00000001417CF780
void sub_00000001417CF820(void*, Object_1417CF820_Arg2);   // 0x00000001417CF820
void* sub_00000001417CF940(void*, void*, void*);   // 0x00000001417CF940
void* sub_00000001417CFA50(void*);   // 0x00000001417CFA50
void* sub_00000001417CFAA0(void*, void*, void*, void*);   // 0x00000001417CFAA0
void* sub_00000001417CFBB0(void*);   // 0x00000001417CFBB0
void* sub_00000001417CFFF0(void*, void*);   // 0x00000001417CFFF0

// 0x00000001417CEDF0
void* PlaceInstance(OverlayDefinition* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417CEDF0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FE9100, 1);
    void* pLocal2 = &pArg1->n178;
    Object_1417CEDF0_1 tLocal3;
    Object_1417CEDF0_2 tLocal4;
    sub_00000001417CF940(&tLocal4, sub_00000001417CFA50(sub_00000001417CFFF0(pLocal2, &tLocal3)), &pArg3);
    sub_0000000141093470(&tLocal3);
    int nLocal5 = sub_000000014066A710(g_0000000145C6B138);
    Object_1417CEDF0_3 tLocal6 = {};
    void* pLocal7 = &pArg1->n08;
    void* pLocal8;
    void* pLocal9 = sub_00000001417B8340(pLocal7, &pLocal8, tLocal6.n00);
    Object_1417CEDF0_4 tLocal10;
    Object_1417CEDF0_5 tLocal11;
    tLocal11 = *(Object_1417CEDF0_5*)sub_00000001417CFAA0(&tLocal10, pArg4, &nLocal5, pArg1);
    sub_00000001417CF820(pLocal9, *(Object_1417CF820_Arg2*)(&tLocal11));
    int nLocal12 = nLocal5;
    Object_1417CEDF0_6 tLocal13 = {};
    void* pLocal14 = sub_00000001417CFBB0(&tLocal13);
    Object_1417CEDF0_7 tLocal15;
    Object_1417CEDF0_7* pLocal16 = &tLocal15;
    void* pLocal17 = sub_0000000141199830(pLocal16, &tLocal4, nullptr);
    ((EntityContainerDefinition*)pArg1)->AddInstance(pLocal17, pLocal14, &nLocal12, 0);
    void* pLocal18 = sub_00000001406806C0(sub_0000000141384500(&tLocal4));
    int* pLocal19 = (int*)sub_0000000140689B60(pLocal18);
    for (int* pLocal20 = (int*)sub_000000014068AEE0(pLocal18); pLocal19 != pLocal20; ++pLocal19)
    {
        int nLocal21 = *pLocal19;
        void* pLocal22 = sub_000000014175DD90(pArg3, nLocal21);
        if (0)
            sub_00000001417CF780(pLocal22);
    }
    sub_00000001412B2150(pArg2, &tLocal4);
    sub_00000001410934B0(&tLocal4);
    EndScope(&tLocal1);
    return pArg2;
}
