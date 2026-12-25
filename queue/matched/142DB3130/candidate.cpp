// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB3130;
struct Object_142DB3130_1;
struct Object_142DB3130_2;
struct Object_142DB3130_3;
struct Object_142DB3130_3
{
    void* _unk0x00[2];
};
struct Object_142DB3130_2
{
    void* _unk0x00[2];
};
struct Object_142DB3130_1
{
    void* _unk0x00[2];
};
struct Object_142DB3130
{
    void* _unk0x00[2];
};

void sub_0000000142DB3200(void*, void*);   // 0x0000000142DB3200
void* sub_0000000142DF2170(void*, void*);   // 0x0000000142DF2170
void* sub_0000000142DFDF30(void*, void*);   // 0x0000000142DFDF30

// 0x0000000142DB3130
void sub_0000000142DB3130(void* pArg1)
{
    Object_142DB3130 tLocal1;
    Object_142DB3130_1 tLocal2;
    tLocal2 = *(Object_142DB3130_1*)sub_0000000142DFDF30(pArg1, &tLocal1);
    Object_142DB3130_2 tLocal3;
    Object_142DB3130_3 tLocal4;
    tLocal4 = *(Object_142DB3130_3*)sub_0000000142DF2170(pArg1, &tLocal3);
    Object_142DB3130_1 tLocal5;
    tLocal5 = tLocal2;
    Object_142DB3130_3 tLocal6;
    tLocal6 = tLocal4;
    sub_0000000142DB3200(&tLocal6, &tLocal5);
}
