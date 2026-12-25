// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483DB50;
struct Object_14483DB50_1;
struct Object_14483DB50_2;
struct Object_14483DB50_3;
struct Object_14483DB50_3
{
    void* _unk0x00[2];
};
struct Object_14483DB50_2
{
    void* _unk0x00[2];
};
struct Object_14483DB50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_14483DB50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    Object_14483DB50_1 tA0;                 // 0xA0
    char _unk0xA8[0x30];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x4F];
    unsigned char n128;                     // 0x128
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
void* sub_00000001448552D0(void*);   // 0x00000001448552D0
void* sub_0000000144855330(void*);   // 0x0000000144855330
void sub_000000014485A0B0(void*);   // 0x000000014485A0B0
void sub_000000014485A0E0(void*);   // 0x000000014485A0E0
void sub_000000014485E6C0(void*);   // 0x000000014485E6C0
void sub_0000000144A529F0(void*);   // 0x0000000144A529F0
void sub_0000000144A59700(void*);   // 0x0000000144A59700
void sub_0000000144CEC8C0(int, void*);   // 0x0000000144CEC8C0
void sub_0000000144CECA40(int, void*);   // 0x0000000144CECA40

// 0x000000014483DB50
void sub_000000014483DB50(Object_14483DB50* pArg1, int nArg2, int nArg3)
{
    sub_0000000144CEC8C0(nArg2, nullptr);
    sub_0000000144CECA40(nArg2, nullptr);
    (&pArg1->tA0)->Slot3();
    sub_0000000144A529F0(sub_0000000144855330(&pArg1->n98));
    Object_14483DB50_2 tLocal1;
    sub_0000000144852D70(&tLocal1, &pArg1->n48);
    sub_000000014485E6C0(&pArg1->n28);
    sub_00000001430A4980(&tLocal1);
    Object_14483DB50_3 tLocal2;
    sub_00000001416FDCB0(&tLocal2, &pArg1->n70);
    sub_0000000144A59700(sub_00000001448552D0(&pArg1->n68));
    sub_00000001416FDD60(&tLocal2);
    sub_000000014485A0E0(&pArg1->n128);
    sub_000000014485A0B0(&pArg1->nD8);
}
