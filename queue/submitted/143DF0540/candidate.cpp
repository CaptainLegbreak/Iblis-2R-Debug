// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF0540;
struct Object_143DF0540_1;
struct Object_143DF0540_2;
struct Object_143DF0540_3;
struct Object_143DF0540_4;
struct Object_143DF0540_5;
struct Object_143DF0540_6;
struct Object_143DF0540_7;
struct Object_143DF0540_8;
struct sub_0000000143CA1600_Record;
struct Object_143DF0540_8
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};
struct Object_143DF0540_7
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};
struct Object_143DF0540_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143DF0540_5
{
    char _unk0x00[0x10];
};
struct Object_143DF0540_4
{
    char _unk0x00[0x18];
};
struct Object_143DF0540_3
{
    char _unk0x00[0x10];
};
struct Object_143DF0540_2
{
    char _unk0x00[0x40];
};
struct Object_143DF0540_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
    char _unk0x151[0xA817];
    void* pA968;                            // 0xA968
    unsigned char nA970;                    // 0xA970
};
struct Object_143DF0540
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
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
void* sub_0000000140F67B30(void*, void*);   // 0x0000000140F67B30
bool sub_0000000143C5CAB0();   // 0x0000000143C5CAB0
bool sub_0000000143C5CAE0();   // 0x0000000143C5CAE0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEF9B0(void*, void*);   // 0x0000000143DEF9B0
void* sub_0000000143DF0490(void*);   // 0x0000000143DF0490
int sub_0000000143DF0AA0(void*, void*, void*);   // 0x0000000143DF0AA0
void sub_0000000143DF0B40(void*, void*);   // 0x0000000143DF0B40
void sub_0000000143DF13E0(void*, void*, void*);   // 0x0000000143DF13E0
void* sub_0000000143DF1620(void*, void*);   // 0x0000000143DF1620
void* sub_0000000143DF1880(void*, void*, void*);   // 0x0000000143DF1880
void sub_0000000143DF1BA0(void*);   // 0x0000000143DF1BA0
void sub_0000000143DF2D30(void*, void*);   // 0x0000000143DF2D30
void* sub_000000014545CC40(void*);   // 0x000000014545CC40
void sub_000000014545CC90(void*);   // 0x000000014545CC90

// 0x0000000143DF0540
void sub_0000000143DF0540(Object_143DF0540* pArg1, void* pArg2, Object_143DF0540_1* pArg3)
{
    if (pArg1->n18 == 1)
    {
        void* pLocal1 = pArg3->pA968;
        pArg1->n60 = pArg3->nA970;
        if (!sub_0000000143DF0490(&pArg3->n150) || pArg1->n60 || pLocal1)
        {
            Object_143DF0540_2 tLocal2;
            sub_000000014545CC40(&tLocal2);
            sub_0000000143DF2D30(&tLocal2, pArg1->n60 ? nullptr : pLocal1);
            Object_143DF0540_3 tLocal3;
            sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal3));
            sub_000000014055D760(&tLocal3);
            void* pLocal4 = sub_0000000143CA1600()->p50FD90;
            Object_143DF0540_4 tLocal5;
            Object_143DF0540_5 tLocal6;
            void* pLocal7 = sub_0000000143DF1880(&tLocal5, sub_00000001405D4C70(&tLocal6, &pArg1->n50, nullptr), pArg1);
            sub_0000000143DF13E0(pLocal4, &tLocal2, pLocal7);
            sub_0000000143DF1BA0(&tLocal5);
            sub_00000001405D99E0(&tLocal6);
            pArg1->n18 = 2;
            sub_000000014545CC90(&tLocal2);
        }
        else
        {
            sub_0000000143DF0B40(pArg1, pArg3);
            pArg1->n18 = 3;
        }
    }
    if (pArg1->n18 == 2 && pArg1->n61 == 1)
    {
        Object_143DF0540_6* pLocal8 = (Object_143DF0540_6*)sub_0000000143DEA3C0(&pArg1->n40);
        if (pLocal8)
        {
            void* pLocal9 = &pLocal8->n30;
            for (long long nLocal10 = 0; (unsigned long long)nLocal10 < (unsigned long long)sub_0000000143DF0490(pLocal9); ++nLocal10)
            {
                int nLocal11 = sub_0000000143DF0AA0(pArg1, pArg3, *(void**)sub_0000000143DEF9B0(pLocal9, (void*)nLocal10));
                if (nLocal11 >= 0)
                {
                    void* pLocal12 = &((Object_143DF0540_7*)sub_0000000143DEF9B0(pLocal9, (void*)nLocal10))->n120;
                    void* pLocal13 = &pArg3->n150;
                    sub_0000000140F67B30(&((Object_143DF0540_8*)sub_0000000143DEF9B0(pLocal13, (void*)(long long)nLocal11))->n120, pLocal12);
                }
                else
                {
                    void* pLocal14 = &pArg3->n150;
                    sub_0000000143DF1620(pLocal14, sub_0000000143DEF9B0(pLocal9, (void*)nLocal10));
                }
            }
            sub_0000000143C5CAB0();
            sub_0000000143C5CAE0();
            sub_0000000143DF0B40(pArg1, pArg3);
        }
        if (pArg1->n60)
            pArg3->nA970 = 0;
        pArg3->pA968 = nullptr;
        pArg1->n18 = 3;
    }
}
