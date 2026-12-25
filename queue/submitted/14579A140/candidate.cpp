// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FF8C0;
struct Object_14579A140;
struct Object_14579A140_1;
struct Object_14579A140_1
{
    char _unk0x00[0x38];
};
struct Object_14579A140
{
    char _unk0x00[0x38];
};
struct Object_1451FF8C0
{
    void* sub_00000001451FF8C0(void*, unsigned long long, unsigned long long);   // 0x00000001451FF8C0
    char _unk0x00[0x38];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D780(void*);   // 0x000000014376D780
void* sub_0000000144B0B7D0(void*, short, void*);   // 0x0000000144B0B7D0
void* sub_00000001451FF8A0(void*);   // 0x00000001451FF8A0
bool sub_000000014579B210(void*, void*);   // 0x000000014579B210

// 0x000000014579A140
void* sub_000000014579A140(void* pArg1, Object_1451FF8C0* pArg2)
{
    Object_14579A140 tLocal1;
    unsigned char nLocal2;
    sub_000000014337AD40(&tLocal1, (void*)L"\\Device\\Harddisk", sub_000000014337AD30(&nLocal2));
    Object_14579A140* pLocal3 = &tLocal1;
    Object_14579A140_1 tLocal4;
    bool bLocal5 = sub_000000014579B210(pArg2->sub_00000001451FF8C0(&tLocal4, 0, (unsigned long long)sub_00000001451FF8A0(pLocal3)), pLocal3);
    sub_000000014337E900(&tLocal4);
    if (bLocal5)
    {
        sub_000000014376D780(pArg1);
        sub_000000014337E900(&tLocal1);
        return pArg1;
    }
    Object_1451FF8C0 tLocal6;
    pArg2->sub_00000001451FF8C0(&tLocal6, (unsigned long long)sub_00000001451FF8A0(pLocal3), -1);
    Object_1451FF8C0* pLocal7 = &tLocal6;
    pLocal7->sub_00000001451FF8C0(pArg1, 0, (unsigned long long)sub_0000000144B0B7D0(pLocal7, 92, nullptr));
    sub_000000014337E900(&tLocal6);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
