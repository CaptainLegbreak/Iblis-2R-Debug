// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451284B0;
struct Object_1451284B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000145128500();   // 0x0000000145128500
void* sub_0000000145128600();   // 0x0000000145128600

// 0x00000001451284B0
void sub_00000001451284B0()
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, sub_0000000145128500());
    Object_1451284B0* pLocal2 = (Object_1451284B0*)sub_0000000145128600();
    pLocal2->Slot2();
    sub_0000000141066960(&pLocal1);
}
