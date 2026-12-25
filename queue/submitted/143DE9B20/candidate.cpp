// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8550;
struct Object_143DE9B20;
struct Object_143DE9B20_1;
struct Object_143DE9B20_2;
struct Object_143DE9B20_3;
struct Object_143DE9B20_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DE9B20_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DE9B20_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DE9B20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};
struct Object_143CE8550
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000143CAA8F0(void*);   // 0x0000000143CAA8F0
int sub_0000000143CE8550(void*, int, Object_143CE8550*);   // 0x0000000143CE8550
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230

// 0x0000000143DE9B20
int sub_0000000143DE9B20(Object_143DE9B20* pArg1, void* pArg2, int nArg3)
{
    Object_143CE8550 tLocal1;
    sub_0000000143CAA8F0(&tLocal1);
    int nLocal2 = sub_0000000143CE8550(pArg2, nArg3, &tLocal1);
    ((Object_143DE9B20_1*)sub_0000000143DEA230(&pArg1->n40))->n28 = tLocal1.n00;
    ((Object_143DE9B20_2*)sub_0000000143DEA230(&pArg1->n40))->p10 = tLocal1.p08;
    ((Object_143DE9B20_3*)sub_0000000143DEA230(&pArg1->n40))->p18 = tLocal1.p10;
    if (nLocal2 == 4 || tLocal1.n00 != 0)
        pArg1->n18 = 3;
    return nLocal2;
}
