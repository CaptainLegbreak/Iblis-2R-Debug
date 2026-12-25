// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CD440_1;
struct Object_1442CD690;
struct Object_1442CD690_1;
struct Object_1442CD690_2;
struct Object_1442CD690_3;
struct Object_1442CD690_4;
struct Object_1442CD690_5;
struct Object_1442CD690_6;
struct Object_1442CD690_7;
struct Object_1442CD690_8;
struct Object_1442CD690
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1442CD690_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1442CD690_2
{
    Object_1442CD690_3* p00;            // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    int n78;                            // 0x78
};
struct Object_1442CD690_3
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x4C4F];
    int n4EC0;                          // 0x4EC0
};
struct Object_1442CD690_4
{
    Object_1442CD690_5* p00;            // 0x00
};
struct Object_1442CD690_5
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x4C4F];
    int n4EC0;                          // 0x4EC0
};
struct Object_1442CD690_6
{
    char _unk0x00[0x178];
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x8];
    void* p190;                         // 0x190
    char _unk0x198[0x8];
    int a1A0[102];
    int n338;                           // 0x338
    char _unk0x33C[0x4];
    int n340;                           // 0x340
    char _unk0x344[0xFC];
    void* p440;                         // 0x440
    char _unk0x448[0x18];
    unsigned char n460;                 // 0x460
    char _unk0x461[0xC57];
    int n10B8;                          // 0x10B8
    char _unk0x10BC[0x8];
    int n10C4;                          // 0x10C4
    char _unk0x10C8[0x2];
    unsigned char n10CA;                // 0x10CA
    char _unk0x10CB[0x7];
    unsigned char n10D2;                // 0x10D2
    char _unk0x10D3[0x15];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x87];
    void* p1170;                        // 0x1170
    char _unk0x1178[0x33B4];
    int n452C;                          // 0x452C
};
struct Object_1442CD690_7
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x8];
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x8];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x20];
    int a1C0[94];
    int n338;                           // 0x338
    int n33C;                           // 0x33C
    int n340;                           // 0x340
    int n344;                           // 0x344
    char _unk0x348[0xF8];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    char _unk0x450[0x10];
    unsigned char n460;                 // 0x460
    char _unk0x461[0xC57];
    int n10B8;                          // 0x10B8
    char _unk0x10BC[0x4];
    int n10C0;                          // 0x10C0
    char _unk0x10C4[0x6];
    unsigned char n10CA;                // 0x10CA
    char _unk0x10CB[0x7];
    unsigned char n10D2;                // 0x10D2
    char _unk0x10D3[0x15];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x87];
    void* p1170;                        // 0x1170
    char _unk0x1178[0x33B4];
    int n452C;                          // 0x452C
};
struct Object_1442CD690_8
{
    int _unk0x00[29];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
int sub_00000001442CD3F0(void*, void*);   // 0x00000001442CD3F0
int sub_00000001442CD440(Object_1442CD440_1*);   // 0x00000001442CD440
int sub_00000001442CD480(void*);   // 0x00000001442CD480

// 0x00000001442CD690
void* sub_00000001442CD690(Object_1442CD690_1* pArg1, Object_1442CD690* pArg2)
{
    Object_1442CD690_2* pLocal1 = (Object_1442CD690_2*)pArg2->p18;
    Object_1442CD690_4* pLocal2 = (Object_1442CD690_4*)pArg1->p18;
    Object_1442CD690_7* pLocal3 = (Object_1442CD690_7*)(&pLocal1->p00->n270);
    Object_1442CD690_6* pLocal4 = (Object_1442CD690_6*)(&pLocal2->p00->n270);
    sub_00000001442CD440((Object_1442CD440_1*)pArg2);
    while (!pLocal1->n78)
    {
        sub_00000001442CD3F0(&pLocal1->n70, &pLocal1->n48);
    }
    pLocal4->p440 = pLocal3->n10E8 ? pLocal3->p448 : pLocal3->p440;
    pLocal2->p00->n4EC0 = pLocal1->p00->n4EC0;
    sub_00000001442CD480(pArg2);
    pLocal4->n452C = pLocal3->n452C;
    pLocal4->p190 = pLocal3->n344 ? pLocal3->p190 : pLocal3->p198;
    pLocal4->n178 = (!pLocal3->n344) != false ? pLocal3->n168 : pLocal3->n178;
    pLocal4->n17C = (!pLocal3->n344) != false ? pLocal3->n16C : pLocal3->n17C;
    pLocal4->n180 = pLocal3->n180;
    pLocal4->n184 = pLocal3->n184;
    pLocal4->n338 = pLocal3->n338;
    pLocal4->n340 = (!pLocal3->n344) != false ? pLocal3->n33C : pLocal3->n340;
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        pLocal4->a1A0[nLocal5] = pLocal3->a1C0[nLocal5];
    }
    memcpy(&pLocal4->n460, &pLocal3->n460, 0xC00);
    pLocal4->n10C4 = pLocal3->n10C0;
    pLocal4->n10B8 = pLocal3->n10B8;
    memcpy(&pLocal4->n10CA, &pLocal3->n10CA, 4);
    memcpy(&pLocal4->n10D2, &pLocal3->n10D2, 2);
    *(Object_1442CD690_8*)(&pLocal4->n10E8) = *(Object_1442CD690_8*)(&pLocal3->n10E8);
    return memcpy(pLocal4->p1170, pLocal3->p1170, 0x1FF0);
}
