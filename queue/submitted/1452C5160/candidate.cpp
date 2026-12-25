// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C5160;
struct Object_1452C5160_1;
struct Object_1452C5160_2;
struct Object_1452C5160_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_1452C5160_1
{
    char _unk0x00[0x30];
    Object_1452C5160_2 t30;                 // 0x30
    char _unk0x38[0x40];
    unsigned char n78;                      // 0x78
};
struct Object_1452C5160
{
    Object_1452C5160_1* p00;                // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000143CC2F30(void*);   // 0x0000000143CC2F30
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001452C7300(void*, void*);   // 0x00000001452C7300

// 0x00000001452C5160
void sub_00000001452C5160(Object_1452C5160* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    if (sub_0000000143CC2F30(pArg2) && (pLocal1 = &pArg1->p00->n78, sub_00000001452C7300(pLocal1, pArg1->p08)))
        (&pArg1->p00->t30)->Slot5(pArg1->p08);
}
