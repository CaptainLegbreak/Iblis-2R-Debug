// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A6440;
struct Object_1457A6440_1;
struct Object_1457A6440_2;
struct Object_1457A6440_2
{
    void* _unk0x00[2];
};
struct Object_1457A6440_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*);
};
struct Object_1457A6440
{
    void* p00;                              // 0x00
    Object_1457A6440_1* p08;                // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140379D30(void*, void*, void*);   // 0x0000000140379D30
float sub_00000001457A62B0(void*, void*);   // 0x00000001457A62B0

// 0x00000001457A6440
float sub_00000001457A6440(Object_1457A6440* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    long long nLocal3 = *(long long*)pArg1->p08->Slot2(&pLocal2) - pArg1->n10;
    Object_1457A6440_2 tLocal4;
    void* pLocal5 = sub_0000000140379D30(&tLocal4, &nLocal3, nullptr);
    return sub_00000001457A62B0(pLocal1, pLocal5);
}
