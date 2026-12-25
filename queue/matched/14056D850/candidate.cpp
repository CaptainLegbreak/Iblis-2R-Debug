// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Object_14056D850;
struct Object_14056D850_1;
struct Object_14056D850_2;
struct Object_14056D850_3;
struct Object_14056D850_4;
struct Object_14056D850_5;
struct Object_14056D850_6;
struct Object_14056D850_7;
struct Object_14056D850_8;
struct Object_14056D850_9;
struct alignas(8) Object_14056D850
{
    void* _unk0x00[129];
};
struct Object_14056D850_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x3];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x7];
    int nBC;                            // 0xBC
    char _unk0xC0[0x48];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
    int n140;                           // 0x140
    char _unk0x144[0x84];
    int n1C8;                           // 0x1C8
};
struct alignas(8) Object_14056D850_2
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_3
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_4
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_5
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_6
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_7
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_8
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_9
{
    void* _unk0x00[130];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014056C870(void*, void*, int, int);   // 0x000000014056C870
void sub_000000014056DBD0(void*, void*, int*, int);   // 0x000000014056DBD0
void* sub_000000014056F900(void*, void*);   // 0x000000014056F900
void sub_0000000140571260(void*, void*);   // 0x0000000140571260
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030

// 0x000000014056D850
void sub_000000014056D850(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 392);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14056D850_1* pLocal3 = (Object_14056D850_1*)sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = sub_0000000140AF0030((UNIT*)pArg1);
    void* pLocal5;
    sub_0000000140571260(&pLocal5, &pArg1);
    Object_14056D850 tLocal7;
    void* pLocal6 = &tLocal7;
    sub_000000014056DBD0((void*)"SrvCalc", sub_000000014056F900(pLocal6, &pLocal5), (int*)(&pLocal3->nA4), nLocal4);
    Object_14056D850_2 tLocal9;
    void* pLocal8 = &tLocal9;
    sub_000000014056DBD0((void*)"CltCalc", sub_000000014056F900(pLocal8, &pLocal5), (int*)(&pLocal3->nA8), nLocal4);
    Object_14056D850_3 tLocal11;
    void* pLocal10 = &tLocal11;
    sub_000000014056DBD0((void*)"SrvHitCalc", sub_000000014056F900(pLocal10, &pLocal5), (int*)(&pLocal3->nAC), nLocal4);
    Object_14056D850_4 tLocal13;
    void* pLocal12 = &tLocal13;
    sub_000000014056DBD0((void*)"CltHitCalc", sub_000000014056F900(pLocal12, &pLocal5), (int*)(&pLocal3->nB0), nLocal4);
    Object_14056D850_5 tLocal15;
    void* pLocal14 = &tLocal15;
    sub_000000014056DBD0((void*)"DmgCalc", sub_000000014056F900(pLocal14, &pLocal5), (int*)(&pLocal3->nB4), nLocal4);
    int nLocal16 = pLocal3->nBC;
    Object_14056D850_6 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_000000014056F900(pLocal17, &pLocal5);
    sub_000000014056C870((void*)"RangeCalc", pLocal19, nLocal16, nLocal4);
    int nLocal20 = pLocal3->n108;
    Object_14056D850_7 tLocal22;
    void* pLocal21 = &tLocal22;
    void* pLocal23 = sub_000000014056F900(pLocal21, &pLocal5);
    sub_000000014056C870((void*)"DmgSymPerCalc", pLocal23, nLocal20, nLocal4);
    int nLocal24 = pLocal3->n140;
    Object_14056D850_8 tLocal26;
    void* pLocal25 = &tLocal26;
    void* pLocal27 = sub_000000014056F900(pLocal25, &pLocal5);
    sub_000000014056C870((void*)"EDmgSymPerCalc", pLocal27, nLocal24, nLocal4);
    int nLocal28 = pLocal3->n1C8;
    Object_14056D850_9 tLocal30;
    void* pLocal29 = &tLocal30;
    void* pLocal31 = sub_000000014056F900(pLocal29, &pLocal5);
    sub_000000014056C870((void*)"RadiusCalc", pLocal31, nLocal28, nLocal4);
}
