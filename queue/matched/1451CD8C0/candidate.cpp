// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CD8C0;
struct Object_1451CD8C0_1;
struct Object_1451CD8C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451CD8C0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    Object_1451CD8C0_1* p198;               // 0x198
    char _unk0x1A0[0x40];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xB7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x37];
    void* p2D8;                             // 0x2D8
};

void sub_0000000144B31DC0(void*);   // 0x0000000144B31DC0
void sub_00000001451BA1C0(void*);   // 0x00000001451BA1C0
void* sub_00000001451D3280(void*, void*);   // 0x00000001451D3280
bool sub_00000001451D3310(void*);   // 0x00000001451D3310
void* sub_00000001451D3370(void*);   // 0x00000001451D3370
void sub_00000001451D4E10(void*);   // 0x00000001451D4E10
void sub_00000001451D6710(void*);   // 0x00000001451D6710

// 0x00000001451CD8C0
void* sub_00000001451CD8C0(Object_1451CD8C0* pArg1)
{
    sub_00000001451BA1C0(pArg1);
    if (sub_00000001451D3310(&pArg1->n1E8))
        sub_00000001451D4E10(sub_00000001451D3370(&pArg1->n1E8));
    pArg1->p198->Slot4(pArg1->p2D8);
    pArg1->p2D8 = nullptr;
    sub_00000001451D6710(&pArg1->n1E8);
    sub_0000000144B31DC0(&pArg1->n180);
    pArg1->n1E0 = 0;
    return sub_00000001451D3280(&pArg1->n2A0, nullptr);
}
