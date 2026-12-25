// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E72AD0;
struct Object_143E72AD0_1;
struct sub_000000014033A950_Object;
struct Object_143E72AD0_1
{
    char _unk0x00[0x48];
};
struct Object_143E72AD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73E40(void*);   // 0x0000000143E73E40
void* sub_0000000143E7C560(void*);   // 0x0000000143E7C560
void* sub_0000000143E7D470(void*);   // 0x0000000143E7D470

// 0x0000000143E72AD0
void sub_0000000143E72AD0(Object_143E72AD0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n78);
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n80 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E72AD0_1* pLocal3 = (Object_143E72AD0_1*)sub_0000000143E7C560(pLocal2);
    for (Object_143E72AD0_1* pLocal4 = (Object_143E72AD0_1*)sub_0000000143E7D470(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E72AD0_1* pLocal5 = pLocal3;
        sub_0000000143E73E40(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
