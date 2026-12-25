// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535E880;
struct Object_14535E880_1;
struct Object_14535E880_2;
struct Object_14535E880_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*, int, void*);
};
struct Object_14535E880_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14535E880
{
    void* _unk0x00[6];
};

void* sub_000000014535E720(void*, void*);   // 0x000000014535E720
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014535E7C0(void*, void*);   // 0x000000014535E7C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535E880
void sub_000000014535E880(Object_14535E880_1* pArg1)
{
    Object_14535E880 tLocal1;
    sub_000000014535E720(pArg1, &tLocal1);
    void* pLocal2 = nullptr;
    Object_14535E880_2* pLocal3 = (Object_14535E880_2*)sub_0000000145360680(&pArg1->n08);
    if (!pLocal3->Slot3(&tLocal1, 0, &pLocal2))
        return;
    sub_000000014535E7C0(pArg1, &tLocal1);
}
