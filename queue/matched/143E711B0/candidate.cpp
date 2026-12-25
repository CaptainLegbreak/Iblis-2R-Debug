// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E711B0;
struct Object_143E711B0_1;
struct sub_000000014033A950_Object;
struct Object_143E711B0_1
{
    char _unk0x00[0x48];
};
struct Object_143E711B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2E7];
    void* p2F0;                             // 0x2F0
    void* p2F8;                             // 0x2F8
    unsigned char n300;                     // 0x300
    char _unk0x301[0x7];
    unsigned char n308;                     // 0x308
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E737B0(void*);   // 0x0000000143E737B0
void* sub_0000000143E7C200(void*);   // 0x0000000143E7C200
void* sub_0000000143E7D0F0(void*);   // 0x0000000143E7D0F0

// 0x0000000143E711B0
void sub_0000000143E711B0(Object_143E711B0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n300);
    pArg1->p2F0 = nullptr;
    pArg1->p2F8 = nullptr;
    pArg1->n308 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E711B0_1* pLocal3 = (Object_143E711B0_1*)sub_0000000143E7C200(pLocal2);
    for (Object_143E711B0_1* pLocal4 = (Object_143E711B0_1*)sub_0000000143E7D0F0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E711B0_1* pLocal5 = pLocal3;
        sub_0000000143E737B0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
