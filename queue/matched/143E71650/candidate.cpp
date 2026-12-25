// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71650;
struct Object_143E71650_1;
struct sub_000000014033A950_Object;
struct Object_143E71650_1
{
    char _unk0x00[0x40];
};
struct Object_143E71650
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73940(void*);   // 0x0000000143E73940
void* sub_0000000143E7C2A0(void*);   // 0x0000000143E7C2A0
void* sub_0000000143E7D190(void*);   // 0x0000000143E7D190

// 0x0000000143E71650
void sub_0000000143E71650(Object_143E71650* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nB0);
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->nB8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E71650_1* pLocal3 = (Object_143E71650_1*)sub_0000000143E7C2A0(pLocal2);
    for (Object_143E71650_1* pLocal4 = (Object_143E71650_1*)sub_0000000143E7D190(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E71650_1* pLocal5 = pLocal3;
        sub_0000000143E73940(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
