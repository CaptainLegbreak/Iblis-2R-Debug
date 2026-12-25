// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409006C0;
struct Object_1409006C0_1;
struct Object_1409006C0_2;
struct Object_1409006C0_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_1409006C0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_1409006C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*, int);
    virtual int Slot8();
};

void sub_00000001408FFAB0(void*, char*, char*, void*);   // 0x00000001408FFAB0
void sub_00000001408FFB90(void*, void*, void*, void*);   // 0x00000001408FFB90
int sub_0000000140900200(void*, void*);   // 0x0000000140900200

// 0x00000001409006C0
int sub_00000001409006C0(Object_1409006C0* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    Object_1409006C0_1 tLocal1 = {};
    Object_1409006C0_2 tLocal2 = {};
    sub_00000001408FFB90(pArg1, pArg2, &tLocal2, (void*)256);
    pArg1->Slot7(&tLocal2, &tLocal1, 256);
    if (!tLocal1.ac00[0])
        sub_00000001408FFAB0(pArg1, pArg2, (char*)(&tLocal1), (void*)256);
    if (tLocal1.ac00[0] && sub_0000000140900200(pArg1, &tLocal1))
        return 1;
    if (tLocal2.ac00[0] && sub_0000000140900200(pArg1, &tLocal2))
        return 1;
    return 0;
}
