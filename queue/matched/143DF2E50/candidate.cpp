// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF2E50;
struct Object_143DF2E50_1;
struct Object_143DF2E50_2;
struct Object_143DF2E50_3;
struct Object_143DF2E50_4;
struct Object_143DF2E50_5;
struct sub_0000000143CA1600_Record;
struct Object_143DF2E50_5
{
    char _unk0x00[0x10];
};
struct Object_143DF2E50_4
{
    char _unk0x00[0x18];
};
struct Object_143DF2E50_3
{
    char _unk0x00[0x10];
};
struct Object_143DF2E50_2
{
    char _unk0x00[0x40];
};
struct Object_143DF2E50_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_143DF2E50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FD98];
    void* p50FD98;                          // 0x50FD98
};

void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143DF3990(void*, void*, void*);   // 0x0000000143DF3990
void* sub_0000000143DF3E40(void*, void*, void*);   // 0x0000000143DF3E40
void sub_0000000143DF40E0(void*);   // 0x0000000143DF40E0
void* sub_0000000143DF51B0(void*, void*);   // 0x0000000143DF51B0
void* sub_0000000145407270(void*);   // 0x0000000145407270
void sub_00000001454072C0(void*);   // 0x00000001454072C0

// 0x0000000143DF2E50
void sub_0000000143DF2E50(Object_143DF2E50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DF2E50_1* pLocal1 = (Object_143DF2E50_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143DF2E50_2 tLocal2;
        sub_0000000145407270(&tLocal2);
        sub_0000000143DF51B0(&tLocal2, &pLocal1->n50);
        if (!sub_00000001405DA5E0(&pArg1->n50))
        {
            Object_143DF2E50_3 tLocal3;
            sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal3));
            sub_000000014055D760(&tLocal3);
        }
        void* pLocal4 = sub_0000000143CA1600()->p50FD98;
        Object_143DF2E50_4 tLocal5;
        Object_143DF2E50_5 tLocal6;
        void* pLocal7 = sub_0000000143DF3E40(&tLocal5, sub_00000001405D4C70(&tLocal6, &pArg1->n50, nullptr), pArg1);
        sub_0000000143DF3990(pLocal4, &tLocal2, pLocal7);
        sub_0000000143DF40E0(&tLocal5);
        sub_00000001405D99E0(&tLocal6);
        pArg1->n18 = 2;
        sub_00000001454072C0(&tLocal2);
    }
}
