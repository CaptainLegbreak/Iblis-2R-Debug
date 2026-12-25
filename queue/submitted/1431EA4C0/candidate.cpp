// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1431EAFB0_1;
struct sub_0000000142E707A0_Record;
struct Object_1431EA4C0;
struct Object_1431EA4C0_1;
struct Object_1431EA4C0_2;
struct Object_1431EA4C0_3;
struct Object_1431EA4C0_4;
struct Object_1431EA4C0_5;
struct Object_1431EA4C0_6;
struct Object_1431EA4C0_7;
struct Object_1431EA4C0_8;
struct Object_1431EA4C0_9;
struct Object_1431EA4C0
{
    Object_1431EA4C0_6* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3A7];
    unsigned char n3C8;                 // 0x3C8
};
struct Object_1431EA4C0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    void* p70;                          // 0x70
    void* _unk0x78[11];
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[19];
};
struct Object_1431EA4C0_2
{
    char _unk0x00[0xBE0];
    void* pBE0;                         // 0xBE0
};
struct Object_1431EA4C0_3
{
    void* p00;                          // 0x00
};
struct Object_1431EA4C0_4
{
    void* p00;                          // 0x00
};
struct Object_1431EA4C0_5
{
    long long _unk0x00[2];
};
struct Object_1431EA4C0_6
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_1431EA4C0_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431EA4C0_8
{
    void* p00;                          // 0x00
};
struct Object_1431EA4C0_9
{
    long long _unk0x00[5];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142C9D520
    void* _unk0x00[1];
};
extern char g_000000014B079738[];   // 0x000000014B079738
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void* sub_000000014310D080(void*, void*, void*, void*);   // 0x000000014310D080
void sub_00000001431EAFB0(Object_1431EAFB0_1*);   // 0x00000001431EAFB0
void sub_00000001431EDC20(void*, void*);   // 0x00000001431EDC20
void* sub_00000001431F0780(void*, void*);   // 0x00000001431F0780

// 0x00000001431EA4C0
void sub_00000001431EA4C0(Object_1431EA4C0* pArg1, Object_1431EA4C0_2* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = (Object_1431EA4C0_6*)pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    sub_00000001431EAFB0((Object_1431EAFB0_1*)pArg1);
    void* pLocal1;
    sub_0000000142CA1A40(&pArg1->n3C8, sub_000000014310D080(&pLocal1, (void*)"Main Color Reformat", &pArg1->n20, &pArg1->p08));
    ((SharedRef_1407E4300*)(&pLocal1))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_1431EA4C0_1 tLocal2;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal2.p70));
    tLocal2.p70 = pArg2->pBE0;
    tLocal2.nD1 = 0;
    tLocal2.nD0 = 0;
    void* pLocal3 = sub_0000000142CA8E20(&pArg1->n3C8);
    void* pLocal4 = &tLocal2.n50;
    void* pLocal5 = sub_0000000142B6DD10(pLocal4, g_000000014B079738);
    void* pLocal6 = sub_00000001430DFE60((Object_1430DFE60_1*)pLocal3, (Object_1430DFE60*)(&tLocal2.p70), pLocal5);
    Object_1431EA4C0_3 tLocal7;
    tLocal7.p00 = ((Object_1431EA4C0_4*)sub_0000000142CC8F90(pArg1->p10))->p00;
    *(Object_1431EA4C0_5*)(&tLocal2.n08) = *(Object_1431EA4C0_5*)sub_0000000142C86C30(&tLocal2.n60, &tLocal7, (char*)(&tLocal7) + 8);
    *(Object_1431EA4C0_5*)(&tLocal2.n18) = *(Object_1431EA4C0_5*)(&tLocal2.n08);
    *(Object_1431EA4C0_5*)(&tLocal2.n28) = *(Object_1431EA4C0_5*)(&tLocal2.n18);
    void* pLocal8 = &pArg1->p00->n260;
    void* pLocal9 = ((Object_1431EA4C0_7*)sub_0000000142B782F0())->p10;
    *(Object_1431EA4C0_5*)(&tLocal2.n40) = *(Object_1431EA4C0_5*)(&tLocal2.n28);
    void* pLocal10 = sub_00000001430DF820((Object_1430DF820_1*)pLocal6, (Object_1430DF820**)pLocal9, 10, pLocal8, &tLocal2.n40);
    Object_1431EA4C0_9 tLocal11;
    sub_00000001431EDC20(&tLocal11, ((Object_1431EA4C0_8*)sub_00000001431F0780(&tLocal2, pArg1))->p00);
    sub_00000001430E0240((Object_1430E0240*)pLocal10, &tLocal11);
    sub_0000000142C9C970(&tLocal11);
}
