// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432D9710;
struct Object_1432D9710_1;
struct Object_1432D9710_2;
struct Object_1432D9710_3;
struct Object_1432D9710_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    int n48;                                // 0x48
    char _unk0x4C[0x14];
    int n60;                                // 0x60
    char _unk0x64[0x84];
    Object_1432D9710_1* pE8;                // 0xE8
};
struct Object_1432D9710_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_1432D9710_1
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
    virtual void Slot9(void*, void*);
};
struct Object_1432D9710
{
    void* _unk0x00[1];
};

extern char g_0000000148198508[];   // 0x0000000148198508
void sub_00000001432D2A00(void*, void*);   // 0x00000001432D2A00
void* sub_00000001432D5B50(void*, void*);   // 0x00000001432D5B50
void* sub_00000001432D8370(void*, void*);   // 0x00000001432D8370
void* sub_00000001432DB290(void*);   // 0x00000001432DB290

// 0x00000001432D9710
void sub_00000001432D9710(Object_1432D9710_2** pArg1, Object_1432D9710_1* pArg2)
{
    Object_1432D9710 tLocal1 = {};
    pArg2->Slot9(g_0000000148198508, &tLocal1);
    void* pLocal2 = sub_00000001432D5B50((*pArg1)->p10, &(*pArg1)->n20);
    Object_1432D9710_3* pLocal3 = *(Object_1432D9710_3**)sub_00000001432D8370(&(*pArg1)->n28, &pLocal2);
    pLocal3->n48 = (int)((char*)sub_00000001432DB290(&(*pArg1)->n28) - 1);
    pLocal3->n60 = 336;
    pLocal3->pE8 = pArg2;
    memcpy(&pLocal3->n18, (const void*)(&tLocal1), 8);
    sub_00000001432D2A00(*pArg1, pLocal3);
}
