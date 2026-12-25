// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB470;
struct Object_1457CB470_1;
struct Object_1457CB470_2;
struct Object_1457CB470_3;
struct Object_1457CB470_3
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*, void*);
};
struct Object_1457CB470_2
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1457CB470_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x67];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x87];
    unsigned char n118;                     // 0x118
};
struct Object_1457CB470
{
    void* _unk0x00[4];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786740(void*);   // 0x0000000145786740
void* sub_00000001457A63D0(void*, void*, void*);   // 0x00000001457A63D0
float sub_00000001457A6440(void*);   // 0x00000001457A6440
void* sub_00000001457D0190(void*);   // 0x00000001457D0190

// 0x00000001457CB470
bool sub_00000001457CB470(Object_1457CB470_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457CB470 tLocal1;
    sub_00000001457A63D0(&tLocal1, &pArg1->n118, sub_0000000145786740(&((Object_1457CB470_2*)sub_0000000145786640(&pArg1->n18))->n218));
    void* pLocal2;
    sub_0000000141062730(&pLocal2, &pArg1->n28);
    Object_1457CB470_3* pLocal3 = (Object_1457CB470_3*)sub_00000001457D0190(&pArg1->n90);
    bool bLocal4 = pLocal3->Slot1(pArg2, pArg3, pArg4, pArg5);
    sub_0000000141066960(&pLocal2);
    sub_00000001457A6440(&tLocal1);
    return bLocal4;
}
