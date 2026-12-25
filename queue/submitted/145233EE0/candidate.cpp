// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145233EE0;
struct Object_145233EE0_1;
struct Object_145233EE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_145233EE0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1A7];
    Object_145233EE0_1 t210;                // 0x210
    char _unk0x218[0x31];
    unsigned char n249;                     // 0x249
    char _unk0x24A[0x6];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
};

void sub_0000000145265FE0(void*);   // 0x0000000145265FE0
void sub_0000000145266080(void*);   // 0x0000000145266080
void sub_0000000145315250(void*);   // 0x0000000145315250

// 0x0000000145233EE0
void sub_0000000145233EE0(Object_145233EE0* pArg1)
{
    pArg1->n249 = 0;
    sub_0000000145265FE0(&pArg1->n250);
    sub_0000000145266080(&pArg1->n260);
    sub_0000000145315250(&pArg1->n68);
    (&pArg1->t210)->Slot4();
}
