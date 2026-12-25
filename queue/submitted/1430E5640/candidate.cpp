// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1430E02B0;
struct Object_1430E5640;
struct Object_1430E5640_1;
struct Object_1430E5640_2;
struct Object_1430E5640_3;
struct Object_1430E5640_4;
struct Object_1430E5640_5;
struct Object_1430E5640_6;
struct Object_1430E5640_7;
struct Object_1430E5640_6;
struct Object_1430E5640_6;
struct Object_1430E5640_10;
struct Object_1430E5640_6;
struct Object_1430E5640_12;
struct Object_1430E5640_13;
struct Object_1430E5640_14;
struct Object_1430E5640_15;
struct Object_1430E5640
{
    void* p00;                          // 0x00
    void* _unk0x08[11];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[19];
};
struct Object_1430E5640_1
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1430E5640_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xA87];
    unsigned char nA98;                 // 0xA98
};
struct Object_1430E5640_3
{
    void* _unk0x00[2];
};
struct Object_1430E5640_4
{
    void* p00;                          // 0x00
};
struct Object_1430E5640_5
{
    void* p00;                          // 0x00
};
struct Object_1430E5640_6
{
    void* _unk0x00[2];
};
struct Object_1430E5640_7
{
    void* _unk0x00[2];
};
struct Object_1430E5640_10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430E5640_12
{
    void* p00;                          // 0x00
};
struct Object_1430E5640_13
{
    long long _unk0x00[5];
};
struct Object_1430E5640_14
{
    void* p00;                          // 0x00
};
struct Object_1430E5640_15
{
    long long _unk0x00[5];
};

void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C940(void*);   // 0x0000000142C9C940
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void* sub_00000001430E02B0(Object_1430E02B0*, void*);   // 0x00000001430E02B0
void sub_00000001430E9780(void*, void*);   // 0x00000001430E9780
void sub_00000001430E9BC0(void*, void*);   // 0x00000001430E9BC0
void* sub_00000001430EC000(void*, void*, void*, void*);   // 0x00000001430EC000
void* sub_00000001430EC890(void*, void*);   // 0x00000001430EC890
void* sub_00000001430ECB00(void*, void*);   // 0x00000001430ECB00

// 0x00000001430E5640
void sub_00000001430E5640(Object_1430E5640_2* pArg1, Object_1430E5640_10* pArg2, Object_1430E5640_1* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1430E5640 tLocal1;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal1));
    tLocal1.p00 = pArg3->pBE0;
    tLocal1.n60 = 0;
    tLocal1.n61 = 0;
    void* pLocal2 = &pArg1->nA98;
    void* pLocal3 = sub_00000001430EC000(pLocal2, (void*)"Atmosphere Reduce", pArg6, &pArg4);
    Object_1430E5640_3 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000142B6DD10(pLocal4, &pArg1->n10);
    void* pLocal7 = sub_00000001430DFE60((Object_1430DFE60_1*)pLocal3, (Object_1430DFE60*)(&tLocal1), pLocal6);
    Object_1430E5640_4 tLocal8;
    tLocal8.p00 = ((Object_1430E5640_5*)sub_0000000142CC8F90(pArg5))->p00;
    Object_1430E5640_6 tLocal10;
    Object_1430E5640_7 tLocal9;
    tLocal10 = *(Object_1430E5640_6*)sub_0000000142C86C30(&tLocal9, &tLocal8, (char*)(&tLocal8) + 8);
    Object_1430E5640_6 tLocal11;
    tLocal11 = tLocal10;
    void* pLocal12 = pArg2->p10;
    Object_1430E5640_6 tLocal13;
    tLocal13 = tLocal11;
    void* pLocal14 = sub_00000001430DF820((Object_1430DF820_1*)pLocal7, (Object_1430DF820**)pLocal12, 10, &pArg3->n260, &tLocal13);
    Object_1430E5640_13 tLocal16;
    void* pLocal15;
    sub_00000001430E9BC0(&tLocal16, ((Object_1430E5640_12*)sub_00000001430ECB00(&pLocal15, pArg6))->p00);
    void* pLocal17 = sub_00000001430E0240((Object_1430E0240*)pLocal14, &tLocal16);
    void* pLocal18;
    Object_1430E5640_15 tLocal19;
    sub_00000001430E9780(&tLocal19, ((Object_1430E5640_14*)sub_00000001430EC890(&pLocal18, pArg6))->p00);
    sub_00000001430E02B0((Object_1430E02B0*)pLocal17, &tLocal19);
    sub_0000000142C9C940(&tLocal19);
    sub_0000000142C9C970(&tLocal16);
}
