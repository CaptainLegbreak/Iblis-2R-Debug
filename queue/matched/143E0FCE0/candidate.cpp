// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0FCE0;
struct Object_143E0FCE0_1;
struct Object_143E0FCE0_2;
struct Object_143E0FCE0_3;
struct Object_143E0FCE0_4;
struct Object_143E0FCE0_5;
struct sub_0000000143CA1600_Record;
struct Object_143E0FCE0_5
{
    char _unk0x00[0x10];
};
struct Object_143E0FCE0_4
{
    char _unk0x00[0x18];
};
struct Object_143E0FCE0_3
{
    char _unk0x00[0x50];
};
struct Object_143E0FCE0_2
{
    char _unk0x00[0x10];
};
struct Object_143E0FCE0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143E0FCE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FD90];
    void* p50FD90;                          // 0x50FD90
};

void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void* sub_00000001405DDA40(void*);   // 0x00000001405DDA40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143E10700(void*, void*, void*);   // 0x0000000143E10700
void* sub_0000000143E108A0(void*, void*, void*, void*);   // 0x0000000143E108A0
void* sub_0000000143E10A60(void*, void*, void*);   // 0x0000000143E10A60
void* sub_0000000143E10B20(void*, void*);   // 0x0000000143E10B20
void sub_0000000143E10CE0(void*);   // 0x0000000143E10CE0
void* sub_0000000143E11900(void*);   // 0x0000000143E11900
void* sub_0000000145461BA0(void*);   // 0x0000000145461BA0
void sub_0000000145461C00(void*);   // 0x0000000145461C00

// 0x0000000143E0FCE0
void sub_0000000143E0FCE0(Object_143E0FCE0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E0FCE0_1* pLocal1 = (Object_143E0FCE0_1*)sub_0000000143DEB350(&pArg1->n08);
        pArg1->n18 = 2;
        Object_143E0FCE0_2 tLocal2;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal2));
        sub_000000014055D760(&tLocal2);
        Object_143E0FCE0_3 tLocal3;
        sub_0000000145461BA0(&tLocal3);
        void* pLocal4;
        void* pLocal5 = *(void**)sub_0000000143E10B20(&pLocal4, &tLocal3);
        void* pLocal6 = pLocal5;
        void* pLocal7 = sub_0000000143E11900(&pLocal1->n40);
        void* pLocal8 = sub_00000001405DDA40(&pLocal1->n40);
        void* pLocal9;
        sub_0000000143E108A0(&pLocal9, pLocal8, pLocal7, pLocal6);
        void* pLocal10 = sub_0000000143CA1600()->p50FD90;
        Object_143E0FCE0_4 tLocal11;
        Object_143E0FCE0_5 tLocal12;
        void* pLocal13 = sub_0000000143E10A60(&tLocal11, sub_00000001405D4C70(&tLocal12, &pArg1->n50, nullptr), pArg1);
        sub_0000000143E10700(pLocal10, &tLocal3, pLocal13);
        sub_0000000143E10CE0(&tLocal11);
        sub_00000001405D99E0(&tLocal12);
        sub_0000000145461C00(&tLocal3);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n60 == 1)
        pArg1->n18 = 3;
}
