// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9CEE0;
struct Object_140A9CEE0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9CEE0
{
    char _unk0x00[0x13E0];
    void* p13E0;                        // 0x13E0
    unsigned char n13E8;                // 0x13E8
};
struct Object_140A9CEE0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409481D0(void*);   // 0x00000001409481D0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_0000000140AACFB0(void*, unsigned char, void*, void*);   // 0x0000000140AACFB0
void sub_0000000140ABC010(void*, void*);   // 0x0000000140ABC010
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A9CEE0
void DATATBLS_LoadMonPropTxt(unsigned char nArg1)
{
    Object_140A9CEE0* pLocal1 = (Object_140A9CEE0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 18, 0, 0, &pLocal1->p13E0},
        {"prop1", 28, 0, 4, (void*)sub_000000014096EAA0},
        {"par1", 2, 0, 8, nullptr},
        {"chance1", 4, 0, 292, nullptr},
        {"min1", 2, 0, 12, nullptr},
        {"max1", 2, 0, 16, nullptr},
        {"prop2", 28, 0, 20, (void*)sub_000000014096EAA0},
        {"chance2", 4, 0, 293, nullptr},
        {"par2", 2, 0, 24, nullptr},
        {"min2", 2, 0, 28, nullptr},
        {"max2", 2, 0, 32, nullptr},
        {"prop3", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"chance3", 4, 0, 294, nullptr},
        {"par3", 2, 0, 40, nullptr},
        {"min3", 2, 0, 44, nullptr},
        {"max3", 2, 0, 48, nullptr},
        {"prop4", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"chance4", 4, 0, 295, nullptr},
        {"par4", 2, 0, 56, nullptr},
        {"min4", 2, 0, 60, nullptr},
        {"max4", 2, 0, 64, nullptr},
        {"prop5", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"chance5", 4, 0, 296, nullptr},
        {"par5", 2, 0, 72, nullptr},
        {"min5", 2, 0, 76, nullptr},
        {"max5", 2, 0, 80, nullptr},
        {"prop6", 28, 0, 84, (void*)sub_000000014096EAA0},
        {"chance6", 4, 0, 297, nullptr},
        {"par6", 2, 0, 88, nullptr},
        {"min6", 2, 0, 92, nullptr},
        {"max6", 2, 0, 96, nullptr},
        {"prop1 (N)", 28, 0, 100, (void*)sub_000000014096EAA0},
        {"chance1 (N)", 4, 0, 298, nullptr},
        {"par1 (N)", 2, 0, 104, nullptr},
        {"min1 (N)", 2, 0, 108, nullptr},
        {"max1 (N)", 2, 0, 112, nullptr},
        {"prop2 (N)", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"chance2 (N)", 4, 0, 299, nullptr},
        {"par2 (N)", 2, 0, 120, nullptr},
        {"min2 (N)", 2, 0, 124, nullptr},
        {"max2 (N)", 2, 0, 128, nullptr},
        {"prop3 (N)", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"chance3 (N)", 4, 0, 300, nullptr},
        {"par3 (N)", 2, 0, 136, nullptr},
        {"min3 (N)", 2, 0, 140, nullptr},
        {"max3 (N)", 2, 0, 144, nullptr},
        {"prop4 (N)", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"chance4 (N)", 4, 0, 301, nullptr},
        {"par4 (N)", 2, 0, 152, nullptr},
        {"min4 (N)", 2, 0, 156, nullptr},
        {"max4 (N)", 2, 0, 160, nullptr},
        {"prop5 (N)", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"chance5 (N)", 4, 0, 302, nullptr},
        {"par5 (N)", 2, 0, 168, nullptr},
        {"min5 (N)", 2, 0, 172, nullptr},
        {"max5 (N)", 2, 0, 176, nullptr},
        {"prop6 (N)", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"chance6 (N)", 4, 0, 303, nullptr},
        {"par6 (N)", 2, 0, 184, nullptr},
        {"min6 (N)", 2, 0, 188, nullptr},
        {"max6 (N)", 2, 0, 192, nullptr},
        {"prop1 (H)", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"chance1 (H)", 4, 0, 304, nullptr},
        {"par1 (H)", 2, 0, 200, nullptr},
        {"min1 (H)", 2, 0, 204, nullptr},
        {"max1 (H)", 2, 0, 208, nullptr},
        {"prop2 (H)", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"chance2 (H)", 4, 0, 305, nullptr},
        {"par2 (H)", 2, 0, 216, nullptr},
        {"min2 (H)", 2, 0, 220, nullptr},
        {"max2 (H)", 2, 0, 224, nullptr},
        {"prop3 (H)", 28, 0, 228, (void*)sub_000000014096EAA0},
        {"chance3 (H)", 4, 0, 306, nullptr},
        {"par3 (H)", 2, 0, 232, nullptr},
        {"min3 (H)", 2, 0, 236, nullptr},
        {"max3 (H)", 2, 0, 240, nullptr},
        {"prop4 (H)", 28, 0, 244, (void*)sub_000000014096EAA0},
        {"chance4 (H)", 4, 0, 307, nullptr},
        {"par4 (H)", 2, 0, 248, nullptr},
        {"min4 (H)", 2, 0, 252, nullptr},
        {"max4 (H)", 2, 0, 256, nullptr},
        {"prop5 (H)", 28, 0, 260, (void*)sub_000000014096EAA0},
        {"chance5 (H)", 4, 0, 308, nullptr},
        {"par5 (H)", 2, 0, 264, nullptr},
        {"min5 (H)", 2, 0, 268, nullptr},
        {"max5 (H)", 2, 0, 272, nullptr},
        {"prop6 (H)", 28, 0, 276, (void*)sub_000000014096EAA0},
        {"chance6 (H)", 4, 0, 309, nullptr},
        {"par6 (H)", 2, 0, 280, nullptr},
        {"min6 (H)", 2, 0, 284, nullptr},
        {"max6 (H)", 2, 0, 288, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13E0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xAF2);
    Object_140A9CEE0_1 tLocal2;
    sub_0000000140ABC010(&pLocal1->n13E8, sub_0000000140AACFB0(&tLocal2, nArg1, (void*)"MonProp", aLocal3));
    sub_00000001409481D0(&tLocal2);
}
