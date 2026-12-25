// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127C90;
struct Object_1451509F0;
struct Object_1451509F0_1;
struct Object_1451509F0_2;
struct Object_1451509F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451509F0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1451509F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x38];
    Object_1451509F0_1* p48;                // 0x48
    char _unk0x50[0x8];
    Object_1451509F0_2* p58;                // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xF];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
    char _unk0x159[0xF];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0xF];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xF];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xF];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    void* p208;                             // 0x208
    void* p210;                             // 0x210
    void* p218;                             // 0x218
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x1F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0xF];
    unsigned char n268;                     // 0x268
};

extern char g_00000001493924A0[];   // 0x00000001493924A0
extern char g_0000000149392518[];   // 0x0000000149392518
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void sub_00000001450C9EE0(void*);   // 0x00000001450C9EE0
void sub_00000001450C9FD0(void*);   // 0x00000001450C9FD0
void sub_00000001450CA020(void*);   // 0x00000001450CA020
void sub_00000001450CAC50(void*);   // 0x00000001450CAC50
void sub_00000001450CB010(void*);   // 0x00000001450CB010
void sub_00000001450CB060(void*);   // 0x00000001450CB060
void sub_00000001450CB0B0(void*);   // 0x00000001450CB0B0
void sub_0000000145127C90(Object_145127C90*);   // 0x0000000145127C90
void sub_0000000145157980(void*);   // 0x0000000145157980
void sub_00000001451579C0(void*);   // 0x00000001451579C0
void sub_0000000145157AC0(void*);   // 0x0000000145157AC0
void sub_0000000145157CE0(void*);   // 0x0000000145157CE0
void sub_0000000145157E80(void*);   // 0x0000000145157E80

// 0x00000001451509F0
void sub_00000001451509F0(Object_1451509F0* pArg1)
{
    pArg1->p00 = g_00000001493924A0;
    pArg1->p08 = g_0000000149392518;
    pArg1->p48->Slot1(pArg1 ? &pArg1->p08 : nullptr);
    pArg1->p58->Slot4(pArg1->p208);
    pArg1->p58->Slot4(pArg1->p210);
    pArg1->p58->Slot4(pArg1->p218);
    sub_0000000140335530(&pArg1->n268);
    sub_0000000145157CE0(&pArg1->n258);
    sub_0000000140477370(&pArg1->n238);
    sub_0000000140335530(&pArg1->n220);
    sub_00000001451579C0(&pArg1->n1F8);
    sub_0000000145157AC0(&pArg1->n1E8);
    sub_0000000145157980(&pArg1->n1D8);
    sub_00000001450CB0B0(&pArg1->n1C8);
    sub_00000001450CAC50(&pArg1->n1B8);
    sub_00000001450CAC50(&pArg1->n1A8);
    sub_00000001450CB010(&pArg1->n198);
    sub_00000001450CB010(&pArg1->n188);
    sub_00000001450CB010(&pArg1->n178);
    sub_00000001450CB010(&pArg1->n168);
    sub_00000001450CB010(&pArg1->n158);
    sub_00000001450CB010(&pArg1->n148);
    sub_00000001450CAC50(&pArg1->n138);
    sub_00000001450C9FD0(&pArg1->n128);
    sub_00000001450C9EE0(&pArg1->n118);
    sub_00000001450CB060(&pArg1->n108);
    sub_00000001450CB060(&pArg1->nF8);
    sub_00000001450CB060(&pArg1->nE8);
    sub_00000001450CA020(&pArg1->nD8);
    sub_00000001450CAC50(&pArg1->nC8);
    sub_00000001450CAC50(&pArg1->nB8);
    sub_00000001450CAC50(&pArg1->nA8);
    sub_00000001450CA020(&pArg1->n98);
    sub_00000001450CA020(&pArg1->n88);
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    sub_0000000145127C90((Object_145127C90*)(&pArg1->p08));
    sub_0000000145157E80(pArg1);
}
