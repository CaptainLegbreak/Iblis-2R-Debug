// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEEAE0;
struct Object_143DEEAE0_1;
struct Object_143DEEAE0_2;
struct Object_143DEEAE0_3;
struct Object_143DEEAE0_4;
struct Object_143DEEAE0_5;
struct Object_143DEEAE0_6;
struct Object_143DEEAE0_7;
struct sub_0000000143CA1600_Record;
struct Object_143DEEAE0_7
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143DEEAE0_6
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143DEEAE0_5
{
    char _unk0x00[0x10];
};
struct Object_143DEEAE0_4
{
    char _unk0x00[0x18];
};
struct Object_143DEEAE0_3
{
    char _unk0x00[0x50];
};
struct Object_143DEEAE0_2
{
    char _unk0x00[0x10];
};
struct Object_143DEEAE0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143DEEAE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
    int n64;                                // 0x64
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
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143DEF350(void*, void*, void*);   // 0x0000000143DEF350
void* sub_0000000143DEF640(void*, void*, void*);   // 0x0000000143DEF640
void sub_0000000143DEF840(void*);   // 0x0000000143DEF840
void* sub_0000000143DEF9B0(void*, void*);   // 0x0000000143DEF9B0
void* sub_0000000143DF02D0(void*, void*);   // 0x0000000143DF02D0
void sub_0000000143DF0390(void*, void*);   // 0x0000000143DF0390
void sub_0000000143DF03D0(void*, int);   // 0x0000000143DF03D0
void* sub_0000000143DF0490(void*);   // 0x0000000143DF0490
void* sub_0000000145459DC0(void*);   // 0x0000000145459DC0
void sub_0000000145459E10(void*);   // 0x0000000145459E10

// 0x0000000143DEEAE0
void sub_0000000143DEEAE0(Object_143DEEAE0* pArg1, void* pArg2, Object_143DEEAE0_7* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DEEAE0_1* pLocal1 = (Object_143DEEAE0_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143DEEAE0_2 tLocal2;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal2));
        sub_000000014055D760(&tLocal2);
        Object_143DEEAE0_3 tLocal3;
        sub_0000000145459DC0(&tLocal3);
        sub_0000000143DF0390(&tLocal3, pLocal1->p40);
        int nLocal4 = pArg1->n64;
        ++pArg1->n64;
        sub_0000000143DF03D0(&tLocal3, nLocal4);
        void* pLocal5 = sub_0000000143CA1600()->p50FD90;
        Object_143DEEAE0_4 tLocal6;
        Object_143DEEAE0_5 tLocal7;
        void* pLocal8 = sub_0000000143DEF640(&tLocal6, sub_00000001405D4C70(&tLocal7, &pArg1->n50, nullptr), pArg1);
        sub_0000000143DEF350(pLocal5, &tLocal3, pLocal8);
        sub_0000000143DEF840(&tLocal6);
        sub_00000001405D99E0(&tLocal7);
        pArg1->n18 = 2;
        sub_0000000145459E10(&tLocal3);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n60 != 0)
    {
        if (pArg1->n60 > 0)
        {
            Object_143DEEAE0_6* pLocal9 = (Object_143DEEAE0_6*)sub_0000000143DEB350(&pArg1->n08);
            for (long long nLocal10 = 0; (unsigned long long)nLocal10 < (unsigned long long)sub_0000000143DF0490(&pArg3->n150); ++nLocal10)
            {
                void* pLocal11;
                if (*(void**)(pLocal11 = &pArg3->n150, sub_0000000143DEF9B0(pLocal11, (void*)nLocal10)) == pLocal9->p40)
                {
                    void* pLocal12 = &pArg3->n150;
                    void* pLocal13 = &pArg3->n150;
                    sub_0000000143DF02D0(pLocal12, sub_0000000143DEF9B0(pLocal13, (void*)nLocal10));
                    break;
                }
            }
        }
        pArg1->n18 = 3;
    }
}
