// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14521D6E0;
struct Object_14521D6E0_1;
struct Object_14521D6E0
{
    void* _unk0x00[2];
};
struct Object_14521D6E0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014521E600(void*);   // 0x000000014521E600

// 0x000000014521D6E0
void sub_000000014521D6E0(Object_14521D6E0_1* pArg1)
{
    Object_14521D6E0 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::Stop");
    sub_000000014521E600(pArg1);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
