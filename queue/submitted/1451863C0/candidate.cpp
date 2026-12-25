// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451863C0;
struct Object_1451863C0_1;
struct Object_1451863C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451863C0
{
    Object_1451863C0_1* p00;                // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x1F];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C5DD60(void*);   // 0x0000000140C5DD60
void sub_000000014500F570(void*);   // 0x000000014500F570
void sub_00000001450CAF70(void*);   // 0x00000001450CAF70
void sub_00000001450CB060(void*);   // 0x00000001450CB060
void sub_00000001451930A0(void*);   // 0x00000001451930A0
void sub_0000000145193100(void*);   // 0x0000000145193100
void sub_0000000145193330(void*);   // 0x0000000145193330
void sub_0000000145193470(void*);   // 0x0000000145193470
void sub_0000000145193610(void*);   // 0x0000000145193610
void sub_0000000145193630(void*);   // 0x0000000145193630
void sub_0000000145193670(void*);   // 0x0000000145193670
void sub_0000000145193690(void*);   // 0x0000000145193690
void sub_00000001451936B0(void*);   // 0x00000001451936B0

// 0x00000001451863C0
void sub_00000001451863C0(Object_1451863C0* pArg1)
{
    pArg1->p00->Slot4(pArg1->p1B8);
    sub_0000000145193690(&pArg1->n1C0);
    sub_0000000145193610(&pArg1->n198);
    sub_0000000145193670(&pArg1->n178);
    sub_0000000145193630(&pArg1->n158);
    sub_0000000145193470(&pArg1->n148);
    sub_0000000140C5DD60(&pArg1->n120);
    FreeBuffer(*(Buffer*)(&pArg1->nF8));
    sub_00000001451936B0(&pArg1->nD0);
    sub_000000014500F570(&pArg1->nA8);
    sub_00000001451930A0(&pArg1->n80);
    sub_0000000145193100(&pArg1->n58);
    sub_00000001450CAF70(&pArg1->n48);
    sub_00000001450CB060(&pArg1->n38);
    sub_00000001450CAF70(&pArg1->n28);
    sub_0000000145193330(&pArg1->n18);
}
