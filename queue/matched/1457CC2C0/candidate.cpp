// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CC2C0;
struct Object_1457CC2C0_1;
struct Object_1457CC2C0_2;
struct Object_1457CC2C0_3;
struct Object_1457CC2C0_4;
struct Object_1457CC2C0_5;
struct Object_1457CC2C0_6;
struct Object_1457CC2C0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_1457CC2C0_5
{
    virtual void Slot0();
    virtual void Slot1(void*, void*);
};
struct Object_1457CC2C0_4
{
    void* _unk0x00[2];
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1457CC2C0_3
{
    char _unk0x00[0x20];
};
struct Object_1457CC2C0_2
{
    void* _unk0x00[3];
};
struct Object_1457CC2C0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
};
struct Object_1457CC2C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void sub_00000001457B21D0(void*);   // 0x00000001457B21D0
void sub_00000001457B2250(void*);   // 0x00000001457B2250
void* sub_00000001457CED00(void*, void*);   // 0x00000001457CED00
void* sub_00000001457D01F0(void*);   // 0x00000001457D01F0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210
void* sub_00000001457D0290(void*);   // 0x00000001457D0290
void* sub_00000001457D10B0(void*);   // 0x00000001457D10B0
void* sub_00000001457D13F0(void*);   // 0x00000001457D13F0

// 0x00000001457CC2C0
void sub_00000001457CC2C0(Object_1457CC2C0_1* pArg1)
{
    Object_1457CC2C0* pLocal1 = (Object_1457CC2C0*)sub_00000001457D01F0(&pArg1->nC0);
    Object_1457CC2C0_2 tLocal2;
    pLocal1->Slot3(&tLocal2);
    for (Object_1457CC2C0_3* pLocal3 = (Object_1457CC2C0_3*)sub_00000001457D10B0(&tLocal2); (void*)pLocal3 != (void*)sub_00000001457D13F0(&tLocal2); ++pLocal3)
    {
        Object_1457CC2C0_4 tLocal4;
        sub_00000001457CED00(&tLocal4, pLocal3);
        void* pLocal5;
        sub_0000000141062730(&pLocal5, &pArg1->n28);
        Object_1457CC2C0_5* pLocal6 = (Object_1457CC2C0_5*)sub_00000001457D01F0(&pArg1->nC0);
        pLocal6->Slot1(sub_00000001457D0290(&tLocal4), &tLocal4.n10);
        sub_0000000141066960(&pLocal5);
        sub_00000001457B21D0(&tLocal4);
    }
    if (!sub_00000001457AB2E0(sub_00000001457D0210(&pArg1->nD0)))
    {
        void* pLocal7;
        sub_0000000141062730(&pLocal7, &pArg1->n28);
        Object_1457CC2C0_6* pLocal8 = (Object_1457CC2C0_6*)sub_00000001457D01F0(&pArg1->nC0);
        pLocal8->Slot4();
        sub_0000000141066960(&pLocal7);
    }
    sub_00000001457B2250(&tLocal2);
}
