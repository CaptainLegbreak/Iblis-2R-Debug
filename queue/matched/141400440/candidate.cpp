// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067AB90;
struct Object_14067AD90;
struct Object_141400440;
struct sub_000000014067A3F0_Object;
struct Object_141400440
{
    virtual void Slot0(void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014067AB90(Object_14067AB90*, long long);   // 0x000000014067AB90
void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90
void* sub_000000014068B2A0(void*, int);   // 0x000000014068B2A0
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440
void sub_0000000141277FB0(void*, void*);   // 0x0000000141277FB0

// 0x0000000141400440
void sub_0000000141400440(Object_141400440* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_000000014068B2A0(pArg1, nArg2);
    void* pLocal2 = sub_000000014068B2A0(pArg1, nArg3);
    Object_14067AB90* pLocal3 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal4 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal3, (long long)sub_000000014068B440(pArg1, nArg3));
    void* pLocal5 = sub_000000014068B410(pArg1, nArg3);
    int* pLocal6 = sub_000000014067A3F0(pLocal4, (unsigned long long)pLocal5);
    Object_14067AB90* pLocal7 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal8 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal7, (long long)sub_000000014068B440(pArg1, nArg2));
    void* pLocal9 = sub_000000014068B410(pArg1, nArg2);
    int* pLocal10 = sub_000000014067A3F0(pLocal8, (unsigned long long)pLocal9);
    sub_0000000141277FB0(pLocal10, pLocal6);
    Object_14067AD90* pLocal11 = (Object_14067AD90*)(&pArg1->n28);
    void* pLocal12 = sub_000000014067AD90(pLocal11, (long long)pLocal2);
    Object_14067AD90* pLocal13 = (Object_14067AD90*)(&pArg1->n28);
    void* pLocal14 = sub_000000014067AD90(pLocal13, (long long)pLocal1);
    sub_0000000141277FB0(pLocal14, pLocal12);
    pArg1->Slot0(pLocal1, pLocal2);
}
