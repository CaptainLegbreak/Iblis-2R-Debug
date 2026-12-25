// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C5C10;
struct Object_143E25C30;
struct Object_143E25C70;
struct Object_1451A5750;
struct Object_1451AAB30;
struct Object_1451AAB30_1;
struct Object_1451AAB30_2;
struct Object_1451AAB30_3;
struct Object_1451AAB30_4;
struct Object_1451AAB30_5;
struct Object_1451AAB30_6;
struct Object_1451AAB30_7;
struct Object_1451AAB30_8;
struct Object_1451AAB30_8
{
    void* _unk0x00[2];
};
struct Object_1451AAB30_7
{
    void* _unk0x00[8];
};
struct Object_1451AAB30_6
{
    void* _unk0x00[6];
};
struct Object_1451AAB30_5
{
    char _unk0x00[0x10];
};
struct Object_1451AAB30_4
{
    char _unk0x00[0x10];
};
struct Object_1451AAB30_3
{
    char _unk0x00[0x10];
};
struct Object_1451AAB30_2
{
    char _unk0x00[0x60];
};
struct Object_1451AAB30_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
};
struct Object_1451AAB30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_143E25C30
{
    void* _unk0x00[2];
};
struct Object_143E25C70
{
    void* _unk0x00[2];
};
struct Object_1451A5750
{
    void* _unk0x00[2];
};
struct Object_1403C5C10
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403C5C10(Object_1403C5C10*, void*);   // 0x00000001403C5C10
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D38C0(void*, void*, void*, void*);   // 0x00000001403D38C0
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4D00(void*);   // 0x00000001403D4D00
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143E25C30(Object_143E25C30*, void*);   // 0x0000000143E25C30
void* sub_0000000143E25C70(Object_143E25C70*, void*);   // 0x0000000143E25C70
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void* sub_00000001451A5750(Object_1451A5750*, void*);   // 0x00000001451A5750
bool sub_00000001451A60F0(void*, void*);   // 0x00000001451A60F0
void sub_00000001451A66B0(void*, void*, int, void*);   // 0x00000001451A66B0
void* sub_00000001451A8BC0(void*, void*, void*, void*);   // 0x00000001451A8BC0
void* sub_00000001451A8DF0(void*, void*, void*);   // 0x00000001451A8DF0
void sub_00000001451A9AC0(void*);   // 0x00000001451A9AC0
void sub_00000001451A9B40(void*);   // 0x00000001451A9B40
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void* sub_00000001451AA560(void*);   // 0x00000001451AA560
void sub_00000001451ABC60(void*, void*, void*, void*);   // 0x00000001451ABC60
void* sub_00000001451AC830(void*);   // 0x00000001451AC830
void* sub_00000001451AD670(void*);   // 0x00000001451AD670
void sub_00000001452FB110(void*, void*);   // 0x00000001452FB110

// 0x00000001451AAB30
void sub_00000001451AAB30(Object_1451AAB30* pArg1, Object_1451AAB30_1* pArg2)
{
    if (*(unsigned char*)sub_00000001451AA560(&pArg1->n00))
        return;
    *(unsigned char*)sub_00000001451AA560(&pArg1->n00) = 1;
    int nLocal1 = pArg2->n60;
    void* pLocal2 = sub_000000014033DC20(&pArg2->n38);
    Buffer tLocal3;
    sub_000000014376CC50(&tLocal3, (void*)"%s(%d)", pLocal2, nLocal1);
    Object_1451AAB30_2 tLocal4;
    sub_00000001451A8BC0(&tLocal4, nullptr, (void*)0x400, nullptr);
    void* pLocal5 = sub_00000001451AC830(&tLocal4);
    sub_00000001451AD670(&tLocal4);
    int nLocal6 = pArg2->n08;
    Object_143E25C30 tLocal7;
    Object_143E25C30* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000143E25C30(pLocal8, (void*)"level");
    sub_00000001451A66B0(&tLocal4, pLocal9, nLocal6, pLocal5);
    Object_1451AAB30_3 tLocal10;
    void* pLocal11 = sub_00000001451A8DF0(&tLocal10, sub_000000014033DC20(&pArg2->n10), pLocal5);
    Object_143E25C70 tLocal12;
    Object_143E25C70* pLocal13 = &tLocal12;
    void* pLocal14 = sub_0000000143E25C70(pLocal13, (void*)"source");
    sub_00000001451ABC60(&tLocal4, pLocal14, pLocal11, pLocal5);
    sub_00000001451A9B40(&tLocal10);
    Object_1451AAB30_4 tLocal15;
    void* pLocal16 = sub_00000001451A8DF0(&tLocal15, sub_0000000143E30B30(&pArg2->n68), pLocal5);
    Object_1451A5750 tLocal17;
    Object_1451A5750* pLocal18 = &tLocal17;
    void* pLocal19 = sub_00000001451A5750(pLocal18, (void*)"message");
    sub_00000001451ABC60(&tLocal4, pLocal19, pLocal16, pLocal5);
    sub_00000001451A9B40(&tLocal15);
    Object_1451AAB30_5 tLocal20;
    void* pLocal21 = sub_00000001451A8DF0(&tLocal20, sub_000000014033DC20(&tLocal3), pLocal5);
    Object_1403C5C10 tLocal22;
    Object_1403C5C10* pLocal23 = &tLocal22;
    void* pLocal24 = sub_00000001403C5C10(pLocal23, (void*)"info");
    sub_00000001451ABC60(&tLocal4, pLocal24, pLocal21, pLocal5);
    sub_00000001451A9B40(&tLocal20);
    Object_1451AAB30_6 tLocal25;
    sub_00000001403D3010(&tLocal25, nullptr, (void*)256);
    Object_1451AAB30_7 tLocal26;
    sub_00000001403D38C0(&tLocal26, &tLocal25, nullptr, (void*)32);
    sub_00000001451A60F0(&tLocal4, &tLocal26);
    void* pLocal27 = sub_00000001451AA4F0(&pArg1->n10);
    Object_1451AAB30_8 tLocal28;
    sub_0000000140384160(&tLocal28, sub_00000001403DC300(&tLocal25));
    sub_00000001452FB110(pLocal27, &tLocal28);
    *(unsigned char*)sub_00000001451AA560(&pArg1->n00) = 0;
    sub_00000001403D4D00(&tLocal26);
    sub_00000001403D4C60(&tLocal25);
    sub_00000001451A9AC0(&tLocal4);
    FreeBuffer(tLocal3);
}
