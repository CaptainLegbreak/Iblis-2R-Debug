// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448064B0;
struct Object_1448064B0_1;
struct Object_1448064B0_2;
struct Object_1448064B0_3;
struct Object_1448064B0_4;
struct Object_1448064B0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1448064B0_3
{
    void* _unk0x00[3];
};
struct Object_1448064B0_2
{
    void* _unk0x00[3];
};
struct Object_1448064B0_1
{
    void* _unk0x00[3];
};
struct Object_1448064B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void sub_000000014099D800(void*, void*);   // 0x000000014099D800
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000142B3CD50(void*, void*);   // 0x0000000142B3CD50
bool sub_00000001447FF550(void*, void*);   // 0x00000001447FF550
void* sub_00000001447FF830(void*);   // 0x00000001447FF830
void* sub_00000001447FF8B0(void*);   // 0x00000001447FF8B0
void* sub_0000000144803AA0(void*, void*);   // 0x0000000144803AA0
void* sub_0000000144803E40(void*, void*);   // 0x0000000144803E40
void* sub_0000000144806470(void*);   // 0x0000000144806470

// 0x00000001448064B0
void* sub_00000001448064B0(Object_1448064B0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    Object_1448064B0_1 tLocal2;
    sub_00000001409453E0(&tLocal2);
    sub_000000014099D800(&tLocal2, sub_0000000144806470(&pArg1->n08));
    void* pLocal3 = &pArg1->n08;
    Object_1448064B0_2 tLocal4;
    sub_0000000144803AA0(pLocal3, &tLocal4);
    Object_1448064B0_3 tLocal5;
    sub_0000000144803E40(pLocal3, &tLocal5);
    for (; sub_00000001447FF550(&tLocal4, &tLocal5); sub_00000001447FF8B0(&tLocal4))
    {
        Object_1448064B0_4* pLocal6 = (Object_1448064B0_4*)sub_00000001447FF830(&tLocal4);
        sub_0000000140DAA4F0(&tLocal2, &pLocal6->n00);
    }
    sub_0000000142B3CD50(pArg2, &tLocal2);
    sub_0000000140366F40(&tLocal2);
    sub_0000000141066960(&pLocal1);
    return pArg2;
}
