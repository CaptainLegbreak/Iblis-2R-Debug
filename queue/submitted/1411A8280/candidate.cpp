// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A8280;
struct Object_1411A8280_1;
struct Object_1411A8280_1
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_1411A8280
{
    Object_1411A8280_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141195010(void*, void*);   // 0x0000000141195010
// iblis: differs its result is used here
void* sub_000000014121A680(void*);   // 0x000000014121A680

// 0x00000001411A8280
void sub_00000001411A8280(Object_1411A8280* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00->Slot1(352, 8);
    void* pLocal2 = sub_0000000140335550((void*)352, pLocal1);
    void* pLocal3 = sub_000000014121A680(pArg2);
    pArg1->p08 = sub_0000000141195010(pLocal2, pLocal3);
}
