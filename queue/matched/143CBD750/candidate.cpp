// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBD750;
struct Object_143CBD750_1;
struct Object_143CBD750_2;
struct Object_143CBFE50;
struct Object_143CBD750_2
{
    char _unk0x00[0x28];
};
struct Object_143CBD750_1
{
    void* _unk0x00[6];
};
struct Object_143CBD750
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143CBBBB0(void*, void*);   // 0x0000000143CBBBB0
void* sub_0000000143CBDF00(void*);   // 0x0000000143CBDF00
void* sub_0000000143CBDF30(void*);   // 0x0000000143CBDF30
void* sub_0000000143CBE490(void*, void*);   // 0x0000000143CBE490
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFDC0(void*);   // 0x0000000143CBFDC0
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145381850(void*, void*, void*);   // 0x0000000145381850

// 0x0000000143CBD750
void sub_0000000143CBD750(Object_143CBD750* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    Object_143CBD750_1 tLocal2;
    Object_143CBD750_1* pLocal3 = &tLocal2;
    Object_143CBD750_2 tLocal4;
    sub_0000000143CBBBB0(&tLocal4, sub_0000000143CBE490(pLocal3, sub_0000000143CBDF00(pArg3)));
    sub_0000000145381850(pArg1, sub_0000000143CBDF30(pArg2), &tLocal4);
    sub_0000000143CBFDC0(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
