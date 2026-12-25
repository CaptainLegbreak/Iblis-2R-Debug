// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1451D51D0;
struct Object_1451D51D0_1;
struct Object_1451D51D0_2;
struct Object_1451D51D0_2
{
    char _unk0x00[0x38];
};
struct Object_1451D51D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};
struct Object_1451D51D0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
bool sub_0000000145195260(void*);   // 0x0000000145195260

// 0x00000001451D51D0
void* sub_00000001451D51D0(Object_1451D51D0* pArg1, void* pArg2)
{
    if (sub_0000000145195260(&pArg1->nB0))
    {
        Object_1451D51D0_1* pLocal1 = (Object_1451D51D0_1*)((Object_14517BF50*)(&pArg1->nB0))->operator->();
        Object_1451D51D0_2 tLocal2;
        void* pLocal3 = pLocal1->Slot4(&tLocal2);
        sub_000000014515EF10(pLocal3, pArg2);
        sub_0000000145157E50(&tLocal2);
        return pArg2;
    }
    InlineString16(pArg2);
    return pArg2;
}
