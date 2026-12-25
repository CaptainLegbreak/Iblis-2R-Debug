// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14040D670;
struct Object_14041E1D0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_1415B0D40;
struct Object_1415B0D40_1;
struct Object_1415B0D40_2;
struct Object_1415B0D40_3;
struct Object_1415B0D40_4;
struct Object_1415B0D40_5;
struct Object_1415B0D40_6;
struct Object_1415B0D40_7;
struct Object_1415B0D40
{
    Object_1415B0D40() = default; Object_1415B0D40(int);
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1415B0D40_1
{
    void* p00;                          // 0x00
};
struct Object_1415B0D40_2
{
    void* _unk0x00[2];
};
struct Object_1415B0D40_3
{
    void* _unk0x00[2];
};
struct Object_1415B0D40_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1415B0D40_5
{
    void* _unk0x00[2];
};
struct Object_1415B0D40_6
{
    void* p00;                          // 0x00
};
struct Object_1415B0D40_7
{
    void* _unk0x00[2];
};

void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
bool sub_000000014041E1D0(Object_14041E1D0*, void*);   // 0x000000014041E1D0
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void* sub_00000001415B3CD0(void*, void*, float);   // 0x00000001415B3CD0

// 0x00000001415B0D40
bool sub_00000001415B0D40(Object_1415B0D40_4* pArg1, void* pArg2)
{
    Object_1415B0D40 tLocal1;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    void* pLocal2 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    void* pLocal4;
    void* pLocal3 = ((Object_1415B0D40_1*)sub_000000014069E4D0(pArg1, &pLocal4))->p00;
    Object_1415B0D40_2 tLocal5;
    sub_000000014040D670((Object_14040D670*)(&tLocal5), pLocal2, pLocal3);
    Object_1415B0D40_3 tLocal7;
    void* pLocal6 = sub_000000014041E320(&tLocal7, &tLocal5, &pArg1->n38);
    tLocal1.f00 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_1415B0D40_5 tLocal8;
    sub_00000001415B3CD0(pLocal6, &tLocal8, tLocal1.f00);
    void* pLocal10;
    void* pLocal9 = sub_000000014041E570((Object_14041E570_1*)(&tLocal8), (Object_14041E570*)(&pLocal10));
    void* pLocal12;
    void* pLocal11 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal12);
    void* pLocal13 = sub_00000001403576C0((Object_1403576C0_1*)pLocal11, (Object_1403576C0_2*)pLocal9);
    void* pLocal14 = pLocal13;
    void* pLocal16;
    void* pLocal15 = ((Object_1415B0D40_6*)sub_000000014041E630((Object_14041E630_1*)(&tLocal8), (Object_14041E630*)(&pLocal16)))->p00;
    Object_1415B0D40_7 tLocal17;
    sub_000000014040D670((Object_14040D670*)(&tLocal17), pLocal14, pLocal15);
    return sub_000000014041E1D0((Object_14041E1D0*)(&tLocal17), pArg2);
}
