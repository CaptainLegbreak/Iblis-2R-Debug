// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452FBDF0;
struct Object_1452FBDF0_1;
struct Object_1452FBDF0_2;
struct Object_1452FBDF0_3;
struct Object_1452FBDF0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1452FBDF0_2
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_1452FBDF0_1
{
    Object_1452FBDF0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                              // 0xC0
};
struct Object_1452FBDF0
{
    Object_1452FBDF0_3* p00;                // 0x00
    char _unk0x08[0x140];
    unsigned char n148;                     // 0x148
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014500F5D0(void*);   // 0x000000014500F5D0
void* sub_00000001450E7BA0(void*);   // 0x00000001450E7BA0
void sub_00000001451936D0(void*);   // 0x00000001451936D0
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380
void sub_00000001451A9F10(void*);   // 0x00000001451A9F10
void sub_0000000145304A30(void*);   // 0x0000000145304A30
void sub_0000000145304AB0(void*);   // 0x0000000145304AB0
void sub_0000000145306A00(void*, int, unsigned char, void*);   // 0x0000000145306A00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452FBDF0
void sub_00000001452FBDF0(Object_1452FBDF0_1* pArg1)
{
    if (sub_0000000145195220(&pArg1->p00->n148))
        sub_00000001450E7BA0(&((Object_1452FBDF0_2*)sub_0000000145195380(&pArg1->p00->n148))->nE0);
    void* pLocal1 = &pArg1->n58;
    sub_0000000145306A00(pLocal1, 3, 0, &pArg1->nA0);
    pArg1->p00->p00->Slot4(pArg1->pC0);
    sub_0000000145304AB0(&pArg1->nB0);
    sub_00000001451A9F10(&pArg1->nA0);
    sub_0000000145304A30(&pArg1->n90);
    sub_00000001451936D0(&pArg1->n80);
    sub_000000014500F5D0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
