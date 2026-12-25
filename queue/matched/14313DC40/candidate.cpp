// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99E50;
struct Object_142CC2F00;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1430E02B0;
struct Object_14313DC40;
struct Object_14313DC40_1;
struct Object_14313DC40_2;
struct Object_14313DC40_3;
struct Object_14313DC40_4;
struct Object_14313DC40_5;
struct Object_14313DC40_6;
struct Object_14313DC40_7;
struct Object_14313DC40_8;
struct Object_14313DC40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3AF];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0x7F];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x17];
    unsigned char a458[1];
};
struct Object_14313DC40_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
};
struct Object_14313DC40_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    Object_14313DC40_3 a10[10];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[4];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* _unk0x98[13];
};
struct Object_14313DC40_2
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
};
struct Object_14313DC40_4
{
    void* _unk0x00[3];
};
struct Object_14313DC40_5
{
    void* p00;                          // 0x00
};
struct Object_14313DC40_6
{
    long long _unk0x00[5];
};
struct Object_14313DC40_7
{
    void* p00;                          // 0x00
};
struct Object_14313DC40_8
{
    long long _unk0x00[5];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142C9D520
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C940(void*);   // 0x0000000142C9C940
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void* sub_00000001430E02B0(Object_1430E02B0*, void*);   // 0x00000001430E02B0
void sub_000000014313E7D0(void*, void*);   // 0x000000014313E7D0
void sub_000000014313E8E0(void*, void*);   // 0x000000014313E8E0
void* sub_000000014313F080(void*, void*, void*, void*);   // 0x000000014313F080
void* sub_000000014313F1E0(void*, void*);   // 0x000000014313F1E0
void* sub_000000014313F210(void*, void*);   // 0x000000014313F210
void sub_000000014313F850(void*, unsigned char);   // 0x000000014313F850

// 0x000000014313DC40
void sub_000000014313DC40(Object_14313DC40* pArg1)
{
    sub_0000000142CA1AA0(&pArg1->n3B8, 0);
    void* pLocal1 = sub_0000000141024B10(sub_0000000142B78350());
    Object_14313DC40_1 tLocal2;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal2));
    tLocal2.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pLocal1);
    tLocal2.p88 = ((Object_14313DC40_2*)sub_0000000142B6F7F0(&pArg1->n3C0))->p88;
    tLocal2.p90 = ((Object_14313DC40_2*)sub_0000000142B6F7F0(&pArg1->n3C0))->pD0;
    tLocal2.n61 = 0;
    tLocal2.n60 = 0;
    unsigned char nLocal3 = 0;
    if (pArg1->a458[0])
    {
        sub_000000014313F850(&nLocal3, 1);
    }
    if (pArg1->a458[1])
    {
        sub_000000014313F850(&nLocal3, 2);
    }
    if (pArg1->a458[2])
    {
        sub_000000014313F850(&nLocal3, 4);
    }
    if (pArg1->a458[3])
    {
        sub_000000014313F850(&nLocal3, 8);
    }
    tLocal2.a10[0].n01 = nLocal3;
    sub_000000014101EE10((char*)&tLocal2 + 128, (void*)"Texture View Pipeline");
    void* pLocal4 = &pArg1->n440;
    void* pLocal5;
    sub_0000000142CA1A40(&pArg1->n3B8, sub_000000014313F080(&pLocal5, (void*)"Draw Texture View", &pArg1->n08, &pLocal4));
    ((SharedRef_1407E4300*)(&pLocal5))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal6 = sub_0000000142CA8E20(&pArg1->n3B8);
    Object_14313DC40_4 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_0000000142B6DD10(pLocal7, &pArg1->n3C0);
    void* pLocal10 = sub_00000001430DFE60((Object_1430DFE60_1*)pLocal6, (Object_1430DFE60*)(&tLocal2), pLocal9);
    Object_14313DC40_6 tLocal12;
    void* pLocal11;
    sub_000000014313E8E0(&tLocal12, ((Object_14313DC40_5*)sub_000000014313F210(&pLocal11, pArg1))->p00);
    void* pLocal13 = sub_00000001430E0240((Object_1430E0240*)pLocal10, &tLocal12);
    Object_14313DC40_8 tLocal15;
    void* pLocal14;
    sub_000000014313E7D0(&tLocal15, ((Object_14313DC40_7*)sub_000000014313F1E0(&pLocal14, pArg1))->p00);
    sub_00000001430E02B0((Object_1430E02B0*)pLocal13, &tLocal15);
    sub_0000000142C9C940(&tLocal15);
    sub_0000000142C9C970(&tLocal12);
}
