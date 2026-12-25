// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E710C0;
struct Object_143E710C0_1;
struct sub_000000014033A950_Object;
struct Object_143E710C0_1
{
    char _unk0x00[0x40];
};
struct Object_143E710C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x297];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73760(void*);   // 0x0000000143E73760
void* sub_0000000143E7C1E0(void*);   // 0x0000000143E7C1E0
void* sub_0000000143E7D0D0(void*);   // 0x0000000143E7D0D0

// 0x0000000143E710C0
void sub_0000000143E710C0(Object_143E710C0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n2B0);
    pArg1->p2A0 = nullptr;
    pArg1->p2A8 = nullptr;
    pArg1->n2B8 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E710C0_1* pLocal3 = (Object_143E710C0_1*)sub_0000000143E7C1E0(pLocal2);
    for (Object_143E710C0_1* pLocal4 = (Object_143E710C0_1*)sub_0000000143E7D0D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E710C0_1* pLocal5 = pLocal3;
        sub_0000000143E73760(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
