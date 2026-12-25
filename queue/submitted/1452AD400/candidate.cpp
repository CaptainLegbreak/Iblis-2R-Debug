// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14517BF50;
struct Object_1452AD400;
struct Object_1452AD400_1;
struct Object_1452AD400_2;
struct Object_1452AD400_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1452AD400_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
    virtual void Slot6(void*, void*, void*);
};
struct Object_1452AD400
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    void* p98;                              // 0x98
    Object_1452AD400_1 tA0;                 // 0xA0
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
bool sub_0000000145195260(void*);   // 0x0000000145195260

// 0x00000001452AD400
void sub_00000001452AD400(Object_1452AD400* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p98, (void*)"D2GameProtocolV1Impl::D2GameSendMessage");
    if (!pArg4 || !pArg5)
    {
        (&pArg1->tA0)->Slot6(pArg2, sub_0000000143C60060(5, 9), (void*)"[INTERNAL] Bad Parameters");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_0000000145195260(&pArg1->n68))
    {
        (&pArg1->tA0)->Slot6(pArg2, sub_0000000143C60060(5, 12), (void*)"[INTERNAL] Not Connected.");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452AD400_2* pLocal2 = (Object_1452AD400_2*)((Object_14517BF50*)(&pArg1->n68))->operator->();
    pLocal2->Slot2(pArg4, pArg5);
    (&pArg1->tA0)->Slot5(pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
