// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5C5A0;
struct Object_144A5C5A0_1;
struct Object_144A5C5A0_2;
struct Object_144A5C5A0_2
{
    void* _unk0x00[3];
};
struct Object_144A5C5A0_1
{
    void* _unk0x00[3];
};
struct Object_144A5C5A0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000143DC2100(void*, void*);   // 0x0000000143DC2100
bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5B2B0(void*);   // 0x0000000144A5B2B0
void* sub_0000000144A5B430(void*);   // 0x0000000144A5B430
void* sub_0000000144A5DC20(void*, void*);   // 0x0000000144A5DC20
void* sub_0000000144A5E600(void*, void*);   // 0x0000000144A5E600
void sub_0000000144A5F8A0(void*, void*);   // 0x0000000144A5F8A0
void sub_0000000144A607E0(void*, void*);   // 0x0000000144A607E0
void* sub_0000000144A608A0(void*);   // 0x0000000144A608A0

// 0x0000000144A5C5A0
void sub_0000000144A5C5A0(Object_144A5C5A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144A607E0(pArg3, sub_0000000144A608A0(&pArg1->n00));
    Object_144A5C5A0* pLocal1 = pArg1;
    Object_144A5C5A0_1 tLocal2;
    sub_0000000144A5DC20(pLocal1, &tLocal2);
    Object_144A5C5A0_2 tLocal3;
    Object_144A5C5A0* pLocal4;
    for (; sub_0000000144A5ADF0(&tLocal2, sub_0000000144A5E600(pLocal4 = pArg1, &tLocal3)); sub_0000000144A5B430(&tLocal2))
    {
        if (sub_0000000143DC2100(sub_0000000144A5B2B0(&tLocal2), pArg2))
            sub_0000000144A5F8A0(pArg3, sub_0000000144A5B2B0(&tLocal2));
    }
}
