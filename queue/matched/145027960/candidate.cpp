// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145027960;
struct Object_145027960_1;
struct Object_145027960_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145027960
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145126500();   // 0x0000000145126500

// 0x0000000145027960
void sub_0000000145027960(Object_145027960_1* pArg1)
{
    Object_145027960 tLocal1;
    tLocal1.p08 = sub_0000000145126500();
    sub_0000000143CBF810(&tLocal1, &pArg1->n08, (void*)"`anonymous-namespace'::ClientSdkInstance::SetMainThread");
    sub_0000000143CBFE50(&tLocal1);
}
