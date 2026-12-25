// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBF810;
struct Object_145233230;
struct Object_145233230_1;
struct Object_145233230_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
};
struct Object_145233230
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x1E8];
    Object_145233230_1 t210;                // 0x210
    char _unk0x218[0x1D0];
    unsigned char n3E8;                     // 0x3E8
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145266030(void*);   // 0x0000000145266030

// 0x0000000145233230
void sub_0000000145233230(Object_145233230* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, (void*)"NetworkV1Impl::StopTCPServer");
    sub_0000000145266030(&pArg1->n3E8);
    (&pArg1->t210)->Slot10();
    sub_0000000143CBFE50(&pLocal1);
}
