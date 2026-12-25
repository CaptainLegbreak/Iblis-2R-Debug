// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14517BF50;
struct Object_14526E4B0;
struct Object_14526E4B0_1;
struct Object_14526E4B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14526E4B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x50];
    unsigned char n60;                      // 0x60
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
bool sub_0000000145195260(void*);   // 0x0000000145195260

// 0x000000014526E4B0
bool sub_000000014526E4B0(Object_14526E4B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugTlsSocketV1Impl::SendData");
    if (!sub_0000000145195260(&pArg1->n60))
    {
        bool bLocal2 = false;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return bLocal2;
    }
    Object_14526E4B0_1* pLocal3 = (Object_14526E4B0_1*)((Object_14517BF50*)(&pArg1->n60))->operator->();
    pLocal3->Slot2(pArg2, pArg3);
    bool bLocal4 = true;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return bLocal4;
}
