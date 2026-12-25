// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535ECF0;
struct Object_14535ECF0_1;
struct Object_14535ECF0_2;
struct Object_14535ECF0_3;
struct Object_14535ECF0_4;
struct Object_14535ECF0_4
{
    void* _unk0x00[2];
};
struct Object_14535ECF0_3
{
    char _unk0x00[0x10];
};
struct Object_14535ECF0_2
{
    char _unk0x00[0x28];
};
struct Object_14535ECF0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14535ECF0
{
    char _unk0x00[0x10];
};

void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_000000014535EBD0(void*, void*);   // 0x000000014535EBD0
bool sub_0000000145361F10(void*, void*);   // 0x0000000145361F10
bool sub_0000000145361F40(void*, void*);   // 0x0000000145361F40

// 0x000000014535ECF0
bool sub_000000014535ECF0(Object_14535ECF0_1* pArg1, void* pArg2)
{
    Object_14535ECF0 tLocal1;
    if (!sub_0000000145361F40(&tLocal1, pArg2))
        return false;
    void* pLocal2 = &pArg1->n18;
    Object_14535ECF0_2* pLocal3 = (Object_14535ECF0_2*)sub_00000001403C2A10(pLocal2);
    for (Object_14535ECF0_2* pLocal4 = (Object_14535ECF0_2*)sub_00000001403C2E20(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14535ECF0_3 tLocal5;
        Object_14535ECF0_4 tLocal6;
        Object_14535ECF0_2* pLocal7;
        if (!sub_0000000145361F40(&tLocal5, (pLocal7 = pLocal3, sub_000000014535EBD0(&tLocal6, pLocal7))))
            continue;
        if (sub_0000000145361F10(&tLocal1, &tLocal5))
            return true;
    }
    return false;
}
