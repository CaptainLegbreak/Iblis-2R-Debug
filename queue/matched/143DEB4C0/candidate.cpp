// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEB4C0;
struct Object_143DEB4C0_1;
struct Object_143DEB4C0_2;
struct Object_143DEB4C0_3;
struct Object_143DEB4C0_4;
struct Object_143DEB4C0_5;
struct Object_143DEB4C0_6;
struct sub_0000000143CA1600_Record;
struct Object_143DEB4C0_6
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143DEB4C0_5
{
    char _unk0x00[0x10];
};
struct Object_143DEB4C0_4
{
    char _unk0x00[0x20];
};
struct Object_143DEB4C0_3
{
    char _unk0x00[0x10];
};
struct Object_143DEB4C0_2
{
    char _unk0x00[0x40];
};
struct Object_143DEB4C0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143DEB4C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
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
void* sub_0000000143C5C930(void*, unsigned char, void*);   // 0x0000000143C5C930
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143DEBCE0(void*, void*, void*);   // 0x0000000143DEBCE0
void* sub_0000000143DEBFE0(void*, void*, void*);   // 0x0000000143DEBFE0
void sub_0000000143DEC1B0(void*);   // 0x0000000143DEC1B0
void sub_0000000143DECC00(void*, void*);   // 0x0000000143DECC00
void* sub_000000014545AEC0(void*);   // 0x000000014545AEC0
void sub_000000014545AF10(void*);   // 0x000000014545AF10

// 0x0000000143DEB4C0
void sub_0000000143DEB4C0(Object_143DEB4C0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DEB4C0_1* pLocal1 = (Object_143DEB4C0_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143DEB4C0_2 tLocal2;
        sub_000000014545AEC0(&tLocal2);
        sub_0000000143DECC00(&tLocal2, pLocal1->p40);
        Object_143DEB4C0_3 tLocal3;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal3));
        sub_000000014055D760(&tLocal3);
        void* pLocal4 = sub_0000000143CA1600()->p50FD90;
        Object_143DEB4C0_4 tLocal5;
        Object_143DEB4C0_5 tLocal6;
        void* pLocal7 = sub_0000000143DEBFE0(&tLocal5, sub_00000001405D4C70(&tLocal6, &pArg1->n50, nullptr), pArg1);
        sub_0000000143DEBCE0(pLocal4, &tLocal2, pLocal7);
        sub_0000000143DEC1B0(&tLocal5);
        sub_00000001405D99E0(&tLocal6);
        pArg1->n18 = 2;
        sub_000000014545AF10(&tLocal2);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n60 != 0)
    {
        if (pArg1->n60 == 1)
        {
            Object_143DEB4C0_6* pLocal8 = (Object_143DEB4C0_6*)sub_0000000143DEB350(&pArg1->n08);
            sub_0000000143C5C930(pLocal8->p40, 0, nullptr);
        }
        pArg1->n18 = 3;
    }
}
