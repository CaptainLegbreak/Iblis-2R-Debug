// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DECD10;
struct Object_143DECD10_1;
struct Object_143DECD10_2;
struct Object_143DECD10_3;
struct Object_143DECD10_4;
struct Object_143DECD10_5;
struct Object_143DECD10_6;
struct Object_143DECD10_7;
struct sub_0000000143CA1600_Record;
struct Object_143DECD10_7
{
    char _unk0x00[0xA968];
    void* pA968;                            // 0xA968
};
struct Object_143DECD10_6
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143DECD10_5
{
    void* _unk0x00[2];
};
struct Object_143DECD10_4
{
    void* _unk0x00[4];
};
struct Object_143DECD10_3
{
    char _unk0x00[0x50];
};
struct Object_143DECD10_2
{
    void* _unk0x00[2];
};
struct Object_143DECD10_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x117];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x3];
    int n164;                               // 0x164
    unsigned short n168;                    // 0x168
};
struct Object_143DECD10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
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
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143DED680(void*, void*, void*);   // 0x0000000143DED680
void* sub_0000000143DED920(void*, void*, void*);   // 0x0000000143DED920
void sub_0000000143DEDBB0(void*);   // 0x0000000143DEDBB0
void sub_0000000143DEE750(void*, int);   // 0x0000000143DEE750
void sub_0000000143DEE790(void*, int);   // 0x0000000143DEE790
void* sub_0000000143DEE7D0(void*, void*);   // 0x0000000143DEE7D0
void sub_0000000143DEE880(void*, int);   // 0x0000000143DEE880
void* sub_0000000145458A00(void*);   // 0x0000000145458A00
void sub_0000000145458A50(void*);   // 0x0000000145458A50

// 0x0000000143DECD10
void sub_0000000143DECD10(Object_143DECD10* pArg1, void* pArg2, Object_143DECD10_7* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DECD10_1* pLocal1 = (Object_143DECD10_1*)sub_0000000143DEB350(&pArg1->n08);
        pArg1->n18 = 2;
        Object_143DECD10_2 tLocal2;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal2));
        sub_000000014055D760(&tLocal2);
        Object_143DECD10_3 tLocal3;
        sub_0000000145458A00(&tLocal3);
        sub_0000000143DEE7D0(&tLocal3, &pLocal1->n48);
        sub_0000000143DEE750(&tLocal3, pLocal1->n164);
        sub_0000000143DEE790(&tLocal3, pLocal1->n168);
        sub_0000000143DEE880(&tLocal3, pLocal1->n160);
        void* pLocal4 = sub_0000000143CA1600()->p50FD90;
        Object_143DECD10_4 tLocal5;
        Object_143DECD10_5 tLocal6;
        void* pLocal7 = sub_0000000143DED920(&tLocal5, sub_00000001405D4C70(&tLocal6, &pArg1->n50, nullptr), pArg1);
        sub_0000000143DED680(pLocal4, &tLocal3, pLocal7);
        sub_0000000143DEDBB0(&tLocal5);
        sub_00000001405D99E0(&tLocal6);
        sub_0000000145458A50(&tLocal3);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n60 == 1)
    {
        Object_143DECD10_6* pLocal8 = (Object_143DECD10_6*)sub_0000000143DEA3C0(&pArg1->n40);
        if (pLocal8)
            pArg3->pA968 = pLocal8->p30;
        pArg1->n18 = 3;
    }
}
