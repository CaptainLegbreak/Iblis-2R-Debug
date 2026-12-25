// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71570;
struct Object_143E71570_1;
struct sub_000000014033A950_Object;
struct Object_143E71570_1
{
    char _unk0x00[0x40];
};
struct Object_143E71570
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E738F0(void*);   // 0x0000000143E738F0
void* sub_0000000143E7C280(void*);   // 0x0000000143E7C280
void* sub_0000000143E7D170(void*);   // 0x0000000143E7D170

// 0x0000000143E71570
void sub_0000000143E71570(Object_143E71570* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n70);
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->n78 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E71570_1* pLocal3 = (Object_143E71570_1*)sub_0000000143E7C280(pLocal2);
    for (Object_143E71570_1* pLocal4 = (Object_143E71570_1*)sub_0000000143E7D170(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E71570_1* pLocal5 = pLocal3;
        sub_0000000143E738F0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
