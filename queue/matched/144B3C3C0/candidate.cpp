// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345970;
struct Object_144B3C3C0;
struct Object_144B3C3C0_1;
struct Object_144B3C3C0_2;
struct Object_144B3C8F0;
struct Object_144B3C910;
struct Object_144B3D1B0;
struct Object_144B44E60;
struct Object_144B3C3C0_2
{
    void* _unk0x00[2];
};
struct Object_144B3C3C0_1
{
    void* _unk0x00[2];
};
struct Object_144B3C3C0
{
    void* _unk0x00[2];
};
struct Object_144B3D1B0
{
    void* _unk0x00[3];
};
struct Object_144B3C910
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};

void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144AB63C0(void*);   // 0x0000000144AB63C0
void sub_0000000144B3C070(void*);   // 0x0000000144B3C070
int sub_0000000144B3C340(void*);   // 0x0000000144B3C340
void sub_0000000144B3C8F0(Object_144B3C8F0*, int);   // 0x0000000144B3C8F0
void sub_0000000144B3C910(Object_144B3C910*, int);   // 0x0000000144B3C910
void* sub_0000000144B3D1B0(Object_144B3D1B0*, void*);   // 0x0000000144B3D1B0
void* sub_0000000144B3D2D0(void*, void*);   // 0x0000000144B3D2D0
void* sub_0000000144B3D7E0(void*, void*);   // 0x0000000144B3D7E0
void* sub_0000000144B3D950(void*, void*);   // 0x0000000144B3D950
void sub_0000000144B3DA90(void*);   // 0x0000000144B3DA90
void* sub_0000000144B3DAC0(void*, void*);   // 0x0000000144B3DAC0
void* sub_0000000144B44E60(Object_144B44E60*, void*, void*, unsigned short);   // 0x0000000144B44E60

// 0x0000000144B3C3C0
int sub_0000000144B3C3C0(Object_144B3C910* pArg1, void* pArg2, unsigned short nArg3)
{
    switch (sub_0000000144B3C340(pArg1))
    {
    case 0:
        return 1000;
    case 1:
        pArg1->n28 = 1008;
        return 1;
    case 2:
        return 1000;
    case 3:
        break;
    default:
        return 1;
    }
    Object_144B44E60* pLocal1 = (Object_144B44E60*)operator new(192);
    Object_144B3C3C0 tLocal2;
    sub_0000000144B3D2D0(&tLocal2, pLocal1 ? sub_0000000144B44E60(pLocal1, pArg1->p08, pArg2, nArg3) : nullptr);
    pArg1->Slot2(pArg2);
    sub_0000000144B3C910(pArg1, 1);
    sub_0000000144B3C8F0((Object_144B3C8F0*)pArg1, 0);
    sub_0000000144B3DAC0(&pArg1->n30, &tLocal2);
    Object_144B3C3C0_1 tLocal3;
    Object_144B3C3C0_1* pLocal4 = &tLocal3;
    Object_144B3C3C0_2 tLocal5;
    sub_0000000144B3D950(&tLocal5, sub_0000000144B3D7E0(pLocal4, &tLocal2));
    Object_144B3D1B0 tLocal6;
    sub_0000000144B3D1B0(&tLocal6, &tLocal5);
    sub_0000000144AB63C0(&tLocal6);
    int nLocal7 = 0;
    sub_0000000140345970((Object_140345970*)(&tLocal6));
    sub_0000000144B3DA90(&tLocal5);
    sub_0000000144B3C070(&tLocal2);
    return nLocal7;
}
