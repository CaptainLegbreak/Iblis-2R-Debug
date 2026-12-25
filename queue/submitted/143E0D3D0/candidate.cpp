// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0D3D0;
struct Object_143E0D3D0_1;
struct Object_143E0D3D0_2;
struct Object_143E0D3D0_3;
struct Object_143E0D3D0_4;
struct sub_0000000143CA1600_Record;
struct Object_143E0D3D0_4
{
    char _unk0x00[0x10];
};
struct Object_143E0D3D0_3
{
    char _unk0x00[0x18];
};
struct Object_143E0D3D0_2
{
    char _unk0x00[0x38];
};
struct Object_143E0D3D0_1
{
    char _unk0x00[0x10];
};
struct Object_143E0D3D0
{
    char _unk0x00[0x18];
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
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143E0DE90(void*, void*, void*);   // 0x0000000143E0DE90
void* sub_0000000143E0E700(void*, void*, void*);   // 0x0000000143E0E700
void sub_0000000143E0EB20(void*);   // 0x0000000143E0EB20
void* sub_000000014545F6C0(void*);   // 0x000000014545F6C0
void sub_000000014545F710(void*);   // 0x000000014545F710

// 0x0000000143E0D3D0
void sub_0000000143E0D3D0(Object_143E0D3D0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        pArg1->n18 = 2;
        Object_143E0D3D0_1 tLocal1;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal1));
        sub_000000014055D760(&tLocal1);
        Object_143E0D3D0_2 tLocal2;
        sub_000000014545F6C0(&tLocal2);
        void* pLocal3 = sub_0000000143CA1600()->p50FD90;
        Object_143E0D3D0_3 tLocal4;
        Object_143E0D3D0_4 tLocal5;
        void* pLocal6 = sub_0000000143E0E700(&tLocal4, sub_00000001405D4C70(&tLocal5, &pArg1->n50, nullptr), pArg1);
        sub_0000000143E0DE90(pLocal3, &tLocal2, pLocal6);
        sub_0000000143E0EB20(&tLocal4);
        sub_00000001405D99E0(&tLocal5);
        sub_000000014545F710(&tLocal2);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n60 == 1)
        pArg1->n18 = 3;
}
