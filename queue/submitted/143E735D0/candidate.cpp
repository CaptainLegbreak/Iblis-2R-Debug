// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E735D0;
struct Object_143E735D0_1;
struct sub_000000014033A950_Object;
struct Object_143E735D0_1
{
    char _unk0x00[0xB0];
};
struct Object_143E735D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xC7];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E741B0(void*);   // 0x0000000143E741B0
void* sub_0000000143E7C6E0(void*);   // 0x0000000143E7C6E0
void* sub_0000000143E7D600(void*);   // 0x0000000143E7D600

// 0x0000000143E735D0
void sub_0000000143E735D0(Object_143E735D0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nE0);
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->nE8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E735D0_1* pLocal3 = (Object_143E735D0_1*)sub_0000000143E7C6E0(pLocal2);
    for (Object_143E735D0_1* pLocal4 = (Object_143E735D0_1*)sub_0000000143E7D600(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E735D0_1* pLocal5 = pLocal3;
        sub_0000000143E741B0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
