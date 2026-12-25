// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E60370;
struct Object_142E60370_1;
struct Object_142E60370_2;
struct Object_142E60370_3;
struct Object_142E60370_4;
struct Object_142E60370_5;
struct Object_142E60370_6;
struct Object_142E60370_7;
struct Object_142E60370_7
{
    void* _unk0x00[2];
};
struct Object_142E60370_6
{
    void* _unk0x00[2];
};
struct Object_142E60370_5
{
    char _unk0x00[0x10];
};
struct Object_142E60370_4
{
    void* _unk0x00[2];
};
struct Object_142E60370_3
{
    void* _unk0x00[2];
};
struct Object_142E60370_2
{
    char _unk0x00[0x18];
};
struct Object_142E60370_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x97];
    int n318;                               // 0x318
    char _unk0x31C[0x4];
    Object_142E60370_2 t320;                // 0x320
};
#pragma pack(push, 1)
struct Object_142E60370
{
    char _unk0x00[0x8];
    Object_142E60370_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x8];
    Object_142E60370_2 t1C;                 // 0x1C
    char _unk0x34[0x14];
    Object_142E60370_5 t48;                 // 0x48
    Object_142E60370_7 t58;                 // 0x58
};
#pragma pack(pop)

void* sub_0000000142DB3D90(void*, void*);   // 0x0000000142DB3D90
void* sub_0000000142DD8A70(void*, void*);   // 0x0000000142DD8A70
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1860(void*);   // 0x0000000142DE1860
void sub_0000000142DE18F0(void*);   // 0x0000000142DE18F0
void* sub_0000000142DE8380(void*, void*);   // 0x0000000142DE8380
void* sub_0000000142E229F0(void*, void*);   // 0x0000000142E229F0

// 0x0000000142E60370
void sub_0000000142E60370(Object_142E60370_1* pArg1, Object_142E60370* pArg2)
{
    pArg2->p08 = pArg1;
    pArg2->n10 = pArg1->n318;
    pArg2->t1C = pArg1->t320;
    void* pLocal1 = &pArg1->n270;
    Object_142E60370_3 tLocal2;
    Object_142E60370_4 tLocal3;
    pArg2->t48 = *(Object_142E60370_5*)sub_0000000142DB3D90(&tLocal3, sub_0000000142E229F0(pLocal1, &tLocal2));
    sub_0000000142DE1820(&tLocal3);
    sub_0000000142DE1860(&tLocal2);
    void* pLocal4 = &pArg1->n280;
    Object_142E60370_6 tLocal5;
    Object_142E60370_7 tLocal6;
    sub_0000000142DD8A70(&tLocal6, sub_0000000142DE8380(pLocal4, &tLocal5));
    pArg2->t58 = tLocal6;
    sub_0000000142DE17F0(&tLocal6);
    sub_0000000142DE18F0(&tLocal5);
}
