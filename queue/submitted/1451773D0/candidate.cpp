// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451773D0;
struct Object_1451773D0_1;
struct Object_1451773D0_1
{
    char _unk0x00[0x28];
};
struct Object_1451773D0
{
    void* _unk0x00[6];
};

void* sub_0000000145176D70(void*, void*);   // 0x0000000145176D70
void* sub_0000000145178C50(void*);   // 0x0000000145178C50
void* sub_0000000145179870(void*, void*);   // 0x0000000145179870
void sub_000000014517B400(void*);   // 0x000000014517B400
void sub_0000000145180760(void*, void*);   // 0x0000000145180760

// 0x00000001451773D0
void* sub_00000001451773D0(void* pArg1, void* pArg2)
{
    Object_1451773D0 tLocal1;
    Object_1451773D0* pLocal2 = &tLocal1;
    Object_1451773D0_1 tLocal3;
    void* pLocal4 = sub_0000000145176D70(&tLocal3, sub_0000000145179870(pLocal2, sub_0000000145178C50(pArg2)));
    sub_0000000145180760(pLocal4, pArg1);
    sub_000000014517B400(&tLocal3);
    return pArg1;
}
