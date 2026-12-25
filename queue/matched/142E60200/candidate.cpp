// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E60200;
struct Object_142E60200_1;
struct Object_142E60200_2;
struct Object_142E60200_3;
struct Object_142E60200_4;
struct Object_142E60200_5;
struct Object_142E60200_6;
struct Object_142E60200_7;
struct Object_142E60200_7
{
    void* _unk0x00[2];
};
struct Object_142E60200_6
{
    void* _unk0x00[2];
};
struct Object_142E60200_5
{
    char _unk0x00[0x10];
};
struct Object_142E60200_4
{
    void* _unk0x00[2];
};
struct Object_142E60200_3
{
    void* _unk0x00[2];
};
struct Object_142E60200_2
{
    char _unk0x00[0x18];
};
struct Object_142E60200_1
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x8F];
    int n5E0;                               // 0x5E0
    char _unk0x5E4[0x4];
    Object_142E60200_2 t5E8;                // 0x5E8
};
#pragma pack(push, 1)
struct Object_142E60200
{
    char _unk0x00[0x8];
    Object_142E60200_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x8];
    Object_142E60200_2 t1C;                 // 0x1C
    char _unk0x34[0x14];
    Object_142E60200_5 t48;                 // 0x48
    Object_142E60200_7 t58;                 // 0x58
};
#pragma pack(pop)

void* sub_0000000142DB3C70(void*, void*);   // 0x0000000142DB3C70
void* sub_0000000142DD8A70(void*, void*);   // 0x0000000142DD8A70
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1830(void*);   // 0x0000000142DE1830
void sub_0000000142DE18F0(void*);   // 0x0000000142DE18F0
void* sub_0000000142DE8380(void*, void*);   // 0x0000000142DE8380
void* sub_0000000142E228D0(void*, void*);   // 0x0000000142E228D0

// 0x0000000142E60200
void sub_0000000142E60200(Object_142E60200_1* pArg1, Object_142E60200* pArg2)
{
    pArg2->p08 = pArg1;
    pArg2->n10 = pArg1->n5E0;
    pArg2->t1C = pArg1->t5E8;
    void* pLocal1 = &pArg1->n540;
    Object_142E60200_3 tLocal2;
    Object_142E60200_4 tLocal3;
    pArg2->t48 = *(Object_142E60200_5*)sub_0000000142DB3C70(&tLocal3, sub_0000000142E228D0(pLocal1, &tLocal2));
    sub_0000000142DE1820(&tLocal3);
    sub_0000000142DE1830(&tLocal2);
    void* pLocal4 = &pArg1->n550;
    Object_142E60200_6 tLocal5;
    Object_142E60200_7 tLocal6;
    sub_0000000142DD8A70(&tLocal6, sub_0000000142DE8380(pLocal4, &tLocal5));
    pArg2->t58 = tLocal6;
    sub_0000000142DE17F0(&tLocal6);
    sub_0000000142DE18F0(&tLocal5);
}
