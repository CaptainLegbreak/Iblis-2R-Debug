// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFC0C0;
struct Object_143DFC0C0_1;
struct Object_143DFC0C0_2;
struct Object_143DFC0C0_3;
struct Object_143DFC0C0_4;
struct sub_0000000143CA1600_Record;
struct Object_143DFC0C0_4
{
    char _unk0x00[0x38];
};
struct Object_143DFC0C0_3
{
    char _unk0x00[0x10];
};
struct Object_143DFC0C0_2
{
    char _unk0x00[0x18];
};
struct Object_143DFC0C0_1
{
    char _unk0x00[0x10];
};
struct Object_143DFC0C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FDA8];
    void* p50FDA8;                          // 0x50FDA8
};

void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143DFC920(void*, void*, void*);   // 0x0000000143DFC920
void* sub_0000000143DFCC50(void*, void*, void*);   // 0x0000000143DFCC50
void* sub_0000000143DFCEA0(void*);   // 0x0000000143DFCEA0
void sub_0000000143DFCEE0(void*);   // 0x0000000143DFCEE0
void sub_0000000143DFD110(void*);   // 0x0000000143DFD110

// 0x0000000143DFC0C0
void sub_0000000143DFC0C0(Object_143DFC0C0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DFC0C0_1 tLocal1;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal1));
        sub_000000014055D760(&tLocal1);
        Object_143DFC0C0_2 tLocal2;
        Object_143DFC0C0_3 tLocal3;
        sub_0000000143DFCC50(&tLocal2, pArg1, sub_00000001405D4C70(&tLocal3, &pArg1->n50, nullptr));
        sub_00000001405D99E0(&tLocal3);
        Object_143DFC0C0_4 tLocal4 = {};
        void* pLocal5 = sub_0000000143CA1600()->p50FDA8;
        void* pLocal6 = sub_0000000143DFCEA0(&tLocal4);
        sub_0000000143DFC920(pLocal5, pLocal6, &tLocal2);
        sub_0000000143DFD110(&tLocal4);
        pArg1->n18 = 2;
        sub_0000000143DFCEE0(&tLocal2);
    }
}
