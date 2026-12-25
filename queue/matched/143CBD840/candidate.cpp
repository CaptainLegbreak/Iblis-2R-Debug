// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_143CBE720;
struct Object_143CBD840;
struct Object_143CBD840_1;
struct Object_143CBFE50;
struct Arg_143CBE720
{
    Arg_143CBE720(void*);   // 0x0000000143CBE720
    Arg_143CBE720(const Arg_143CBE720&);
    char _unk0x00[0x88];
};
struct Object_143CBD840_1
{
    char _unk0x00[0x28];
};
struct Object_143CBD840
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143CBBCD0(void*, Arg_143CBE720);   // 0x0000000143CBBCD0
void* sub_0000000143CBDF10(void*);   // 0x0000000143CBDF10
void* sub_0000000143CBDF30(void*);   // 0x0000000143CBDF30
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFDC0(void*);   // 0x0000000143CBFDC0
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145381850(void*, void*, void*);   // 0x0000000145381850

// 0x0000000143CBD840
void sub_0000000143CBD840(Object_143CBD840* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    Object_143CBD840_1 tLocal2;
    sub_0000000143CBBCD0(&tLocal2, Arg_143CBE720(sub_0000000143CBDF10(pArg3)));
    sub_0000000145381850(pArg1, sub_0000000143CBDF30(pArg2), &tLocal2);
    sub_0000000143CBFDC0(&tLocal2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
