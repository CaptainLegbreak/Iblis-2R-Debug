// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1430E02B0;
struct Object_1430EBD60;
struct Object_1430E5D00;
struct Object_1430E5D00_1;
struct Object_1430E5D00_2;
struct Object_1430E5D00_3;
struct Object_1430E5D00_4;
struct Object_1430E5D00_4;
struct Object_1430E5D00_4;
struct Object_1430E5D00_7;
struct Object_1430E5D00_4;
struct Object_1430E5D00_9;
struct Object_1430E5D00_10;
struct Object_1430E5D00_11;
struct Object_1430E5D00_12;
struct Object_1430E5D00
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
    void* p40;                          // 0x40
    void* _unk0x48[11];
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[19];
};
struct Object_1430E5D00_1
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97F];
    void* pBE0;                         // 0xBE0
};
struct Object_1430E5D00_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xA67];
    unsigned char nA98;                 // 0xA98
};
struct Object_1430E5D00_3
{
    void* p00;                          // 0x00
};
struct Object_1430E5D00_4
{
    void* _unk0x00[2];
};
struct Object_1430E5D00_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430E5D00_9
{
    void* p00;                          // 0x00
};
struct Object_1430E5D00_10
{
    long long _unk0x00[5];
};
struct Object_1430E5D00_11
{
    void* p00;                          // 0x00
};
struct Object_1430E5D00_12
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
void sub_00000001430E9560(void*, void*);   // 0x00000001430E9560
void sub_00000001430E9890(void*, void*);   // 0x00000001430E9890
void* sub_00000001430EBD60(Object_1430EBD60*, void*, void*, void*);   // 0x00000001430EBD60
void* sub_00000001430EC830(void*, void*);   // 0x00000001430EC830
void* sub_00000001430EC8C0(void*, void*);   // 0x00000001430EC8C0

// 0x00000001430E5D00
void sub_00000001430E5D00(Object_1430E5D00_2* pArg1, Object_1430E5D00_7* pArg2, Object_1430E5D00_1* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_1430E5D00 tLocal1;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal1.p40));
    tLocal1.p40 = pArg3->pBE0;
    tLocal1.nA0 = 0;
    tLocal1.nA1 = 0;
    void* pLocal2 = &pArg1->nA98;
    void* pLocal3 = sub_00000001430EBD60((Object_1430EBD60*)pLocal2, (void*)"Atmosphere Blur", pArg7, &pArg4);
    void* pLocal4 = &tLocal1;
    void* pLocal5 = sub_0000000142B6DD10(pLocal4, &pArg1->n30);
    void* pLocal6 = sub_00000001430DFE60((Object_1430DFE60_1*)pLocal3, (Object_1430DFE60*)(&tLocal1.p40), pLocal5);
    tLocal1.p20 = ((Object_1430E5D00_3*)sub_0000000142CC8F90(pArg5))->p00;
    tLocal1.p28 = ((Object_1430E5D00_3*)sub_0000000142CC8F90(pArg6))->p00;
    tLocal1.p30 = ((Object_1430E5D00_3*)sub_0000000142CC8F90(pArg8))->p00;
    Object_1430E5D00_4 tLocal7;
    tLocal7 = *(Object_1430E5D00_4*)sub_0000000142C86C30(&tLocal1.n10, &tLocal1.p20, (char*)(&tLocal1.p20) + 24);
    Object_1430E5D00_4 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = pArg2->p10;
    Object_1430E5D00_4 tLocal10;
    tLocal10 = tLocal8;
    void* pLocal11 = sub_00000001430DF820((Object_1430DF820_1*)pLocal6, (Object_1430DF820**)pLocal9, 10, &pArg3->n260, &tLocal10);
    Object_1430E5D00_10 tLocal13;
    void* pLocal12;
    sub_00000001430E9890(&tLocal13, ((Object_1430E5D00_9*)sub_00000001430EC8C0(&pLocal12, pArg7))->p00);
    void* pLocal14 = sub_00000001430E0240((Object_1430E0240*)pLocal11, &tLocal13);
    void* pLocal15;
    Object_1430E5D00_12 tLocal16;
    sub_00000001430E9560(&tLocal16, ((Object_1430E5D00_11*)sub_00000001430EC830(&pLocal15, pArg7))->p00);
    sub_00000001430E02B0((Object_1430E02B0*)pLocal14, &tLocal16);
    sub_0000000142C9C940(&tLocal16);
    sub_0000000142C9C970(&tLocal13);
}
