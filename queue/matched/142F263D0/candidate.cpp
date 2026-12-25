// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142F263D0;
struct Object_142F263D0_1;
struct Object_142F263D0_2;
struct Object_142F263D0_3;
struct Object_142F263D0_4;
struct Object_142F263D0_5;
struct Object_142F263D0_6;
struct Object_142F263D0_7;
struct Object_142F263D0_8;
struct Object_142F263D0_9;
struct Object_142F263D0
{
    void* _unk0x00[4];
};
struct Object_142F263D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142F263D0_2
{
    void* _unk0x00[8];
};
struct Object_142F263D0_3
{
    void* _unk0x00[8];
};
struct Object_142F263D0_4
{
    int n00;                            // 0x00
};
struct Object_142F263D0_5
{
    void* _unk0x00[8];
};
struct Object_142F263D0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x13];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
};
struct Object_142F263D0_7
{
    int _unk0x00[3];
};
struct Object_142F263D0_8
{
    void* _unk0x00[8];
};
struct Object_142F263D0_9
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142F3AD50(void*, int);   // 0x0000000142F3AD50
void* sub_0000000142F3E3D0(void*, int);   // 0x0000000142F3E3D0
void sub_0000000142F3E860(void*, void*, unsigned char);   // 0x0000000142F3E860
bool sub_0000000142F445E0(void*, void*);   // 0x0000000142F445E0
void* sub_0000000142F45680(void*);   // 0x0000000142F45680
void* sub_0000000142F4E5F0(void*, void*);   // 0x0000000142F4E5F0
void* sub_0000000142F52D60(void*, void*);   // 0x0000000142F52D60

// 0x0000000142F263D0
void sub_0000000142F263D0(void* pArg1, void* pArg2)
{
    Object_142F263D0_1 tLocal2 = {};
    Object_142F263D0 tLocal1;
    sub_0000000142F3E860(pArg2, &tLocal1, tLocal2.n00);
    Object_142F263D0_2 tLocal4;
    void* pLocal3 = sub_0000000142F4E5F0(&tLocal1, &tLocal4);
    Object_142F263D0_3 tLocal6;
    void* pLocal5 = sub_0000000142F52D60(&tLocal1, &tLocal6);
    if (sub_0000000142F445E0(pLocal3, pLocal5))
    {
        Object_142F263D0_5 tLocal8;
        void* pLocal7 = sub_0000000142F3AD50(&tLocal1, ((Object_142F263D0_4*)sub_0000000142F45680(sub_0000000142F4E5F0(&tLocal1, &tLocal8)))->n00);
        Object_142F263D0_6 tLocal9;
        tLocal9.f00 = 1.0f;
        tLocal9.f04 = 0.0f;
        tLocal9.f08 = 0.0f;
        *(Object_142F263D0_7*)(&tLocal9.n30) = *(Object_142F263D0_7*)(&tLocal9);
        *(Object_142F263D0_7*)(&tLocal9.n24) = *(Object_142F263D0_7*)(&tLocal9.n30);
        tLocal9.f10 = 0.0f;
        tLocal9.f14 = 0.0f;
        tLocal9.f18 = 1.0f;
        *(Object_142F263D0_7*)(&tLocal9.n40) = *(Object_142F263D0_7*)(&tLocal9.f10);
        *(Object_142F263D0_7*)(&tLocal9.n54) = *(Object_142F263D0_7*)(&tLocal9.n40);
        void* pLocal10 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_142F263D0_8 tLocal12;
        int nLocal11 = ((Object_142F263D0_4*)sub_0000000142F45680(sub_0000000142F4E5F0(&tLocal1, &tLocal12)))->n00;
        Object_142F263D0_9* pLocal13 = (Object_142F263D0_9*)sub_0000000142F3E3D0(pLocal10, nLocal11);
        if (pLocal13)
        {
            tLocal9.f20 = pLocal13->f1C;
        }
        sub_00000001406D30F0(pArg1, sub_00000001406E8540((D2Record141374A40Strc*)pLocal7), &tLocal9.f20, 0);
    }
}
