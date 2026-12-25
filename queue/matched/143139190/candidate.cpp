// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct ShaderManager;
struct Object_143139190;
struct Object_143139190_1;
struct Object_143139190_2;
struct Object_143139190_3;
struct Object_143139190_4;
struct Object_143139190_5;
struct Object_143139190_6;
struct Object_143139190_7;
struct Object_143139190_8;
struct Object_143139190_9;
struct Object_143139190_8;
struct Object_143139190_8;
struct Object_143139190_8;
struct Object_143139190_13;
struct Object_143139190_14;
struct Object_143139190_8;
struct Object_143139190_16;
struct Object_143139190_17;
struct Object_143139190
{
    char _unk0x00[0x8];
    Object_143139190_13* p08;           // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    Object_143139190_4* p38;            // 0x38
};
struct Object_143139190_1
{
    void* _unk0x00[2];
};
struct Object_143139190_2
{
    void* p00;                          // 0x00
    void* _unk0x08[11];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned short _unk0x62;
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
    unsigned short _unk0x68;
    unsigned char n6A;                  // 0x6A
    unsigned char n6B;                  // 0x6B
    unsigned short _unk0x6C;
    unsigned char n6E;                  // 0x6E
    unsigned char _unk0x6F;
    void* _unk0x70[1];
    int _unk0x78;
    unsigned char n7C;                  // 0x7C
    unsigned char _unk0x7D;
    unsigned short _unk0x7E;
    void* _unk0x80[16];
};
struct Object_143139190_3
{
    char _unk0x00[0xBE0];
    void* pBE0;                         // 0xBE0
};
struct Object_143139190_4
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143139190_5
{
    void* _unk0x00[2];
};
struct Object_143139190_6
{
    void* p00;                          // 0x00
};
struct Object_143139190_7
{
    void* p00;                          // 0x00
};
struct Object_143139190_8
{
    void* _unk0x00[2];
};
struct Object_143139190_9
{
    void* _unk0x00[2];
};
struct Object_143139190_13
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_143139190_14
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143139190_16
{
    void* p00;                          // 0x00
};
struct Object_143139190_17
{
    long long _unk0x00[5];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct SharedRef_1407E4300_142C9D520
{
    ~SharedRef_1407E4300_142C9D520();   // 0x0000000142C9D520
    void* _unk0x00[1];
};
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void sub_0000000143139B20(void*, void*);   // 0x0000000143139B20
void* sub_0000000143139F10(void*, void*, void*, void*);   // 0x0000000143139F10
void* sub_000000014313A000(void*, void*);   // 0x000000014313A000

// 0x0000000143139190
void sub_0000000143139190(Object_143139190* pArg1, Object_143139190_14* pArg2, Object_143139190_3* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p08 = (Object_143139190_13*)pArg3;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    pArg1->p38 = (Object_143139190_4*)pArg6;
    void* pLocal1 = sub_0000000142B63A00();
    Object_143139190_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n10, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2, (void*)"fullscreen_v", (void*)"ui_stencil_p"));
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal3;
    sub_0000000142CA1A40(&pArg1->n20, sub_0000000143139F10(&pLocal3, (void*)"UI Stencil", pArg1->p38, &pArg4));
    ((SharedRef_1407E4300_142C9D520*)(&pLocal3))->SharedRef_1407E4300_142C9D520::~SharedRef_1407E4300_142C9D520();
    Object_143139190_2 tLocal4;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal4));
    tLocal4.p00 = pArg3->pBE0;
    tLocal4.n7C = pArg1->p38->n1E4;
    tLocal4.n61 = 0;
    tLocal4.n60 = 0;
    tLocal4.n64 = 1;
    tLocal4.n66 = 2;
    tLocal4.n65 = 0;
    tLocal4.n67 = 7;
    tLocal4.n6A = 2;
    tLocal4.n6B = 7;
    tLocal4.n6E = 2;
    void* pLocal5 = sub_0000000142CA8E20(&pArg1->n20);
    Object_143139190_5 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = sub_0000000142B6DD10(pLocal6, &pArg1->n10);
    void* pLocal9 = sub_00000001430DFE60((Object_1430DFE60_1*)pLocal5, (Object_1430DFE60*)(&tLocal4), pLocal8);
    Object_143139190_6 tLocal10;
    tLocal10.p00 = ((Object_143139190_7*)sub_0000000142CC8F90(pArg1->p30))->p00;
    Object_143139190_8 tLocal12;
    Object_143139190_9 tLocal11;
    tLocal12 = *(Object_143139190_8*)sub_0000000142C86C30(&tLocal11, &tLocal10, (char*)(&tLocal10) + 8);
    Object_143139190_8 tLocal13;
    tLocal13 = tLocal12;
    Object_143139190_8 tLocal14;
    tLocal14 = tLocal13;
    void* pLocal15 = &pArg1->p08->n260;
    void* pLocal16 = pArg2->p10;
    Object_143139190_8 tLocal17;
    tLocal17 = tLocal14;
    void* pLocal18 = sub_00000001430DF820((Object_1430DF820_1*)pLocal9, (Object_1430DF820**)pLocal16, 10, pLocal15, &tLocal17);
    Object_143139190_17 tLocal20;
    void* pLocal19;
    sub_0000000143139B20(&tLocal20, ((Object_143139190_16*)sub_000000014313A000(&pLocal19, pArg1))->p00);
    sub_00000001430E0240((Object_1430E0240*)pLocal18, &tLocal20);
    sub_0000000142C9C970(&tLocal20);
}
