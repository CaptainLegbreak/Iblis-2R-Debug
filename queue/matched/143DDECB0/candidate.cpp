// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_143DDECB0;
struct Object_143DDECB0_1;
struct Object_143DDECB0_2;
struct Object_143DDECB0_2
{
    char _unk0x00[0x28];
};
struct Object_143DDECB0_1
{
    void* _unk0x00[32];
};
struct Object_143DDECB0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143DDE940(void*, void*);   // 0x0000000143DDE940
void* sub_0000000143DDEF00(void*);   // 0x0000000143DDEF00
void* sub_0000000143DDEF10(void*);   // 0x0000000143DDEF10
void* sub_0000000143DDEF60(void*, void*);   // 0x0000000143DDEF60
void sub_0000000143DDF640(void*);   // 0x0000000143DDF640
void sub_000000014541BD00(void*, void*, void*);   // 0x000000014541BD00

// 0x0000000143DDECB0
void sub_0000000143DDECB0(Object_143DDECB0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, nullptr);
    Object_143DDECB0_1 tLocal2;
    Object_143DDECB0_1* pLocal3 = &tLocal2;
    Object_143DDECB0_2 tLocal4;
    sub_0000000143DDE940(&tLocal4, sub_0000000143DDEF60(pLocal3, sub_0000000143DDEF10(pArg3)));
    sub_000000014541BD00(pArg1, sub_0000000143DDEF00(pArg2), &tLocal4);
    sub_0000000143DDF640(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
