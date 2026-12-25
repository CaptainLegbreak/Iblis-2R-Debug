// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E734E0;
struct Object_143E734E0_1;
struct sub_000000014033A950_Object;
struct Object_143E734E0_1
{
    char _unk0x00[0x70];
};
struct Object_143E734E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF7];
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E74160(void*);   // 0x0000000143E74160
void* sub_0000000143E7C6C0(void*);   // 0x0000000143E7C6C0
void* sub_0000000143E7D5E0(void*);   // 0x0000000143E7D5E0

// 0x0000000143E734E0
void sub_0000000143E734E0(Object_143E734E0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n110);
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    pArg1->n118 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E734E0_1* pLocal3 = (Object_143E734E0_1*)sub_0000000143E7C6C0(pLocal2);
    for (Object_143E734E0_1* pLocal4 = (Object_143E734E0_1*)sub_0000000143E7D5E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E734E0_1* pLocal5 = pLocal3;
        sub_0000000143E74160(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
