// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E70FD0;
struct Object_143E73710;
struct sub_000000014033A950_Object;
struct Object_143E70FD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x247];
    void* p250;                             // 0x250
    void* p258;                             // 0x258
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_143E73710
{
    char _unk0x00[0x38];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E73710(Object_143E73710*);   // 0x0000000143E73710
void* sub_0000000143E7C1C0(void*);   // 0x0000000143E7C1C0
void* sub_0000000143E7D0B0(void*);   // 0x0000000143E7D0B0

// 0x0000000143E70FD0
void sub_0000000143E70FD0(Object_143E70FD0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n260);
    pArg1->p250 = nullptr;
    pArg1->p258 = nullptr;
    pArg1->n268 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E73710* pLocal3 = (Object_143E73710*)sub_0000000143E7C1C0(pLocal2);
    for (Object_143E73710* pLocal4 = (Object_143E73710*)sub_0000000143E7D0B0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E73710* pLocal5 = pLocal3;
        sub_0000000143E73710(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
