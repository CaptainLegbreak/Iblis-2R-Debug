// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372FE80;
struct Object_14372FE80
{
    void* _unk0x00[2];
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void* sub_00000001437305F0(void*, void*);   // 0x00000001437305F0
void* sub_0000000143730AE0(void*);   // 0x0000000143730AE0

// 0x000000014372FE80
void* sub_000000014372FE80()
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    Object_14372FE80 tLocal2;
    void* pLocal3;
    return sub_0000000143730AE0(sub_00000001437305F0(&tLocal2, sub_00000001403EFA10(&pLocal1, &pLocal3)));
}
