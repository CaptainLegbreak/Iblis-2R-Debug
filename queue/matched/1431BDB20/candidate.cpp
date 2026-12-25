// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BDB20;
struct Object_1431BDB20_1;
struct Object_1431BDB20_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1431BDB20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014317F290(void*);   // 0x000000014317F290
void* sub_00000001431BF960(void*);   // 0x00000001431BF960

// 0x00000001431BDB20
void sub_00000001431BDB20(Object_1431BDB20_1* pArg1, void* pArg2, Object_1431BDB20* pArg3)
{
    pArg3->n10 = sub_00000001403D26B0(sub_000000014317F290(pArg1->p10));
    pArg3->p08 = sub_00000001431BF960(pArg1->p10);
    pArg3->n14 = 16;
}
