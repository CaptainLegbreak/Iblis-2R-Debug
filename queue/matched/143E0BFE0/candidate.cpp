// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0BFE0;
struct Object_143E0BFE0_1;
struct Object_143E0BFE0_2;
struct Object_143E0BFE0_3;
struct Object_143E0BFE0_4;
struct Object_143E0BFE0_4
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E0BFE0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143E0BFE0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143E0BFE0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143E0BFE0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
};

void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230

// 0x0000000143E0BFE0
void sub_0000000143E0BFE0(Object_143E0BFE0* pArg1, void* pArg2, void* pArg3)
{
    ((Object_143E0BFE0_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143E0BFE0_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    pArg1->n50 = 1;
    if (((Object_143E0BFE0_3*)sub_0000000143DEA230(&pArg1->n40))->p10)
    {
        ((Object_143E0BFE0_4*)sub_0000000143DEA230(&pArg1->n40))->n28 = 22;
        pArg1->n50 = 2;
    }
}
