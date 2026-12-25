// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D7480;
struct Object_1451D7480_1;
struct Object_1451D7480_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11(void*);
};
struct Object_1451D7480
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_1451D7480_1* p18;                // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    void* pB8;                              // 0xB8
};

extern char g_000000014939B140[];   // 0x000000014939B140
extern char g_000000014939B188[];   // 0x000000014939B188
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145011A90(void*);   // 0x0000000145011A90
void sub_00000001450CAC00(void*);   // 0x00000001450CAC00
void sub_00000001450CB060(void*);   // 0x00000001450CB060
void sub_00000001451DA520(void*);   // 0x00000001451DA520
void sub_00000001452F6170(void*);   // 0x00000001452F6170

// 0x00000001451D7480
void sub_00000001451D7480(Object_1451D7480* pArg1)
{
    pArg1->p00 = g_000000014939B140;
    pArg1->p08 = g_000000014939B188;
    pArg1->p18->Slot4(pArg1->pB8);
    pArg1->p18->Slot11(pArg1 ? &pArg1->p08 : nullptr);
    FreeBuffer(*(Buffer*)(&pArg1->n90));
    sub_00000001451DA520(&pArg1->n70);
    sub_00000001452F6170(&pArg1->n60);
    sub_00000001450CB060(&pArg1->n50);
    sub_00000001450CAC00(&pArg1->n40);
    sub_00000001450CB060(&pArg1->n30);
    sub_00000001450CB060(&pArg1->n20);
    sub_0000000145011A90(pArg1);
}
