// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E70EE0;
struct Object_143E736C0;
struct sub_000000014033A950_Object;
struct Object_143E70EE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_143E736C0
{
    char _unk0x00[0x68];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E736C0(Object_143E736C0*);   // 0x0000000143E736C0
void* sub_0000000143E7C1A0(void*);   // 0x0000000143E7C1A0
void* sub_0000000143E7D090(void*);   // 0x0000000143E7D090

// 0x0000000143E70EE0
void sub_0000000143E70EE0(Object_143E70EE0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n98);
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->nA0 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E736C0* pLocal3 = (Object_143E736C0*)sub_0000000143E7C1A0(pLocal2);
    for (Object_143E736C0* pLocal4 = (Object_143E736C0*)sub_0000000143E7D090(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E736C0* pLocal5 = pLocal3;
        sub_0000000143E736C0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
