// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FFF00;
struct Object_1433FFF00_1;
struct Object_1433FFF00_1
{
    Object_1433FFF00* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};
struct Object_1433FFF00
{
    virtual void* Slot0(int);
};

void sub_00000001433FFE70(void*);   // 0x00000001433FFE70
void sub_00000001433FFEA0(void*);   // 0x00000001433FFEA0
void sub_00000001433FFED0(void*);   // 0x00000001433FFED0

// 0x00000001433FFF00
void sub_00000001433FFF00(Object_1433FFF00_1* pArg1)
{
    Object_1433FFF00* pLocal1 = pArg1->p00;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_00000001433FFEA0(&pArg1->n40);
    sub_00000001433FFED0(&pArg1->n30);
    sub_00000001433FFE70(&pArg1->n20);
    sub_00000001433FFEA0(&pArg1->n08);
}
