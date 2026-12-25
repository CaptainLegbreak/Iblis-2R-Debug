// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141790BD0;
struct Object_141790BD0_1;
struct Object_141790BD0_2;
struct Object_141790BD0_2
{
    void* _unk0x00[3];
};
struct Object_141790BD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_141790BD0
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* _unk0x28[1];
};

void* sub_0000000141092980(void*, void*);   // 0x0000000141092980
void* sub_00000001410929C0(void*);   // 0x00000001410929C0
void sub_0000000141094160(void*);   // 0x0000000141094160
void* sub_0000000141780E20(void*, void*);   // 0x0000000141780E20
void* sub_0000000141790AB0(void*, void*);   // 0x0000000141790AB0

// 0x0000000141790BD0
void* sub_0000000141790BD0(void* pArg1, Object_141790BD0_1* pArg2)
{
    Object_141790BD0 tLocal1;
    sub_00000001410929C0(&tLocal1);
    tLocal1.p20 = pArg2->p20;
    Object_141790BD0_2 tLocal2;
    Object_141790BD0_2* pLocal3 = &tLocal2;
    sub_0000000141780E20(&tLocal1, sub_0000000141790AB0(pLocal3, &pArg2->n00));
    tLocal1.p18 = pArg2->p18;
    sub_0000000141092980(pArg1, &tLocal1);
    sub_0000000141094160(&tLocal1);
    return pArg1;
}
