// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14530AE50;
struct Object_14530AE90;
struct Object_14530AE90_1;
struct Object_14530AE90_2;
struct Object_14530AE90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14530AE90_1
{
    void* _unk0x00[2];
};
struct Object_14530AE90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void sub_000000014530AA70(void*);   // 0x000000014530AA70
bool sub_000000014530ABB0(void*);   // 0x000000014530ABB0
void* sub_000000014530ABF0(void*);   // 0x000000014530ABF0
void* sub_000000014530AE50(Object_14530AE50*, void*);   // 0x000000014530AE50
bool sub_000000014530AFE0(void*);   // 0x000000014530AFE0
void* sub_000000014530B590(void*, void*);   // 0x000000014530B590

// 0x000000014530AE90
void* sub_000000014530AE90(Object_14530AE90* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    Object_14530AE90_1 tLocal2;
    sub_000000014530B590(pLocal1, &tLocal2);
    if (sub_000000014530ABB0(&tLocal2) && sub_000000014530AFE0(sub_000000014530ABF0(&tLocal2)))
    {
        Object_14530AE50* pLocal3 = (Object_14530AE50*)sub_000000014530ABF0(&tLocal2);
        sub_000000014530AE50(pLocal3, pArg2);
        sub_000000014530AA70(&tLocal2);
        return pArg2;
    }
    sub_000000014530AA70(&tLocal2);
    Object_14530AE90_2* pLocal4 = (Object_14530AE90_2*)((Object_14517BF50*)(&pArg1->n08))->operator->();
    pLocal4->Slot4(pArg2);
    return pArg2;
}
