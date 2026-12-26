// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct Object_14040DB70;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_140892770;
struct Object_1408CB310;
struct Object_1408CD260;
struct UNIT;
struct Object_1408CA670;
struct Object_1408CA670_1;
struct Object_1408CA670_2;
struct Object_1408CA670_3;
struct Object_1408CA670_4;
struct Object_1408CA670_5;
struct Object_1408CA670_6;
struct Object_1408CA670
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1408CA670_1
{
    char _unk0x00[0x5B8];
    int n5B8;                           // 0x5B8
    int n5BC;                           // 0x5BC
    char _unk0x5C0[0x40];
    Object_1408CA670_3* p600;           // 0x600
    char _unk0x608[0x10];
    unsigned char n618;                 // 0x618
};
struct Object_1408CA670_2
{
    Object_1408CA670_2() = default; Object_1408CA670_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1408CA670_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_1408CA670_4* p10;            // 0x10
};
struct Object_1408CA670_4
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
struct Object_1408CA670_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x20];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x70];
};
struct Object_1408CA670_6
{
    int n00;                            // 0x00
};
struct Interface_1408CA670
{
    virtual void vf0();
    virtual void vf1();
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014088CFE0(Object_140892770*);   // 0x000000014088CFE0
int sub_00000001408CB310(Object_1408CB310*);   // 0x00000001408CB310
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250

// 0x00000001408CA670
void sub_00000001408CA670(Object_1408CA670_1* pArg1)
{
    unsigned char nLocal1 = ((Object_1408CA670*)GetGlobalInitParams())->n9CF;
    pArg1->p600 = (Object_1408CA670_3*)CreateUnit(nLocal1, 4);
    sub_0000000140A3EF00((UNIT*)pArg1->p600);
    Object_1408CA670_2 tLocal2;
    tLocal2.n00 = sub_00000001408CB310((Object_1408CB310*)pArg1);
    pArg1->p600->n04 = tLocal2.n00;
    pArg1->p600->p10->nA4 = 0;
    sub_0000000140910DA0(pArg1->p600, 0, 0, 0);
    ItemSetFlags(pArg1->p600, (int)0x80000000, 1);
    ((Interface_1408CA670*)(&pArg1->n618))->vf1();
    void* pLocal3 = &pArg1->n618;
    sub_00000001408CD260((Object_1408CD260*)pLocal3, 1);
    Object_1408CA670_5 tLocal4;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal4));
    tLocal4.n04 = 24;
    tLocal4.n28 = 2;
    tLocal4.n2C = 2;
    void* pLocal5 = &pArg1->n618;
    sub_000000014069E570((Object_14069E570*)pLocal5, (Object_14069E570_1*)(&tLocal4));
    if (!pArg1->n5B8 && !pArg1->n5BC)
    {
        void* pLocal7;
        int nLocal6 = ((Object_1408CA670_6*)sub_000000014069E4D0(pArg1, &pLocal7))->n00;
        tLocal2.n04 = nLocal6;
        tLocal2.n08 = nLocal6;
        *(long long*)((char*)pArg1 + 1464) = *(long long*)((char*)&tLocal2 + 4);
    }
    sub_000000014088CFE0((Object_140892770*)pArg1);
}
