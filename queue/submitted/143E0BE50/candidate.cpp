// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0BE50;
struct Object_143E0BE50_1;
struct Object_143E0BE50_2;
struct Object_143E0BE50_3;
struct Object_143E0BE50_4;
struct sub_0000000143CA1600_Record;
struct Object_143E0BE50_4
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_143E0BE50_3
{
    char _unk0x00[0x10];
};
struct Object_143E0BE50_2
{
    char _unk0x00[0x50];
};
struct Object_143E0BE50_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_143E0BE50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    int n50;                                // 0x50
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FD90];
    void* p50FD90;                          // 0x50FD90
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143C5C930(void*, unsigned char, void*);   // 0x0000000143C5C930
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143E0C5F0(void*, void*, void*);   // 0x0000000143E0C5F0
void* sub_0000000143E0C7B0(void*, void*);   // 0x0000000143E0C7B0
void sub_0000000143E0D1D0(void*, void*);   // 0x0000000143E0D1D0
void* sub_0000000143E0D290(void*, void*);   // 0x0000000143E0D290
void* sub_000000014545BCB0(void*);   // 0x000000014545BCB0
void sub_000000014545BD00(void*);   // 0x000000014545BD00

// 0x0000000143E0BE50
void sub_0000000143E0BE50(Object_143E0BE50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E0BE50_1* pLocal1 = (Object_143E0BE50_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143E0BE50_2 tLocal2;
        sub_000000014545BCB0(&tLocal2);
        sub_0000000143E0D1D0(&tLocal2, pLocal1->p40);
        sub_0000000143E0D290(&tLocal2, &pLocal1->n48);
        void* pLocal3 = sub_0000000143CA1600()->p50FD90;
        Object_143E0BE50_3 tLocal4;
        void* pLocal5 = sub_0000000143E0C7B0(&tLocal4, pArg1);
        sub_0000000143E0C5F0(pLocal3, &tLocal2, pLocal5);
        pArg1->n18 = 2;
        sub_000000014545BD00(&tLocal2);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n50 != 0)
    {
        if (pArg1->n50 == 1)
        {
            Object_143E0BE50_4* pLocal6 = (Object_143E0BE50_4*)sub_0000000143DEB350(&pArg1->n08);
            void* pLocal7 = sub_000000014033DC20(&pLocal6->n48);
            void* pLocal8 = pLocal6->p40;
            sub_0000000143C5C930(pLocal8, 0, pLocal7);
        }
        pArg1->n18 = 3;
    }
}
