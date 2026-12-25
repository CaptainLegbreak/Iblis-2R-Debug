// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451689B0;
struct Object_1451689B0_1;
struct Object_1451689B0_2;
struct Object_1451689B0_3;
struct Object_145170EE0;
struct Object_145170EE0_1;
struct Object_1451689B0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1451689B0_2
{
    void* _unk0x00[3];
};
struct Object_1451689B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7();
};
struct Object_1451689B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1451689B0_1* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x9F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x1F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x7];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
};
struct Object_145170EE0_1
{
    void* _unk0x00[3];
};

extern char g_0000000149393080[];   // 0x0000000149393080
extern char g_00000001493930A8[];   // 0x00000001493930A8
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145168F20(void*);   // 0x0000000145168F20
void sub_0000000145169660(void*);   // 0x0000000145169660
void sub_0000000145169680(void*);   // 0x0000000145169680
void sub_00000001451696A0(void*);   // 0x00000001451696A0
void* sub_0000000145169740(void*);   // 0x0000000145169740
void sub_0000000145169A20(void*);   // 0x0000000145169A20
void sub_0000000145169A30(void*);   // 0x0000000145169A30
void sub_0000000145169A80(void*);   // 0x0000000145169A80
bool sub_0000000145169CC0(void*, void*);   // 0x0000000145169CC0
void* sub_000000014516A230(void*);   // 0x000000014516A230
void* sub_000000014516A3B0(void*);   // 0x000000014516A3B0
bool sub_000000014516CF10(void*, void*);   // 0x000000014516CF10
bool sub_000000014516E4B0(void*);   // 0x000000014516E4B0
void sub_000000014516F490(void*);   // 0x000000014516F490
void* sub_0000000145170EE0(Object_145170EE0*, Object_145170EE0_1*);   // 0x0000000145170EE0
void sub_00000001451722E0(void*);   // 0x00000001451722E0
void* sub_00000001451729E0(void*, void*);   // 0x00000001451729E0

// 0x00000001451689B0
void sub_00000001451689B0(Object_1451689B0* pArg1)
{
    pArg1->p00 = g_0000000149393080;
    pArg1->p08 = g_00000001493930A8;
    sub_000000014516F490(pArg1);
    while (!sub_000000014516E4B0(&pArg1->n80))
    {
        void* pLocal1;
        void* pLocal2;
        if ((pLocal2 = &pArg1->n80, sub_000000014516CF10(pLocal2, &pLocal1)))
            sub_0000000141A0DF10(pLocal1);
    }
    sub_00000001451722E0(&pArg1->n160);
    if (!pArg1->p10->Slot7())
    {
        Object_145170EE0* pLocal3 = (Object_145170EE0*)(&pArg1->n120);
        Object_145170EE0_1 tLocal4;
        sub_0000000145170EE0(pLocal3, &tLocal4);
        Object_1451689B0_2 tLocal5;
        sub_00000001451729E0(pLocal3, &tLocal5);
        for (; sub_0000000145169CC0(&tLocal4, &tLocal5); sub_000000014516A3B0(&tLocal4))
        {
            Object_1451689B0_3* pLocal6 = (Object_1451689B0_3*)sub_000000014516A230(&tLocal4);
            pArg1->p10->Slot4(pLocal6->p08);
        }
    }
    if (pArg1->p70)
        sub_0000000141A0DF10(pArg1->p70);
    sub_000000014033AB80(&pArg1->n190);
    sub_000000014033AB80(&pArg1->n188);
    sub_000000014033AB80(&pArg1->n180);
    sub_0000000145169680(&pArg1->n160);
    sub_0000000145169660(&pArg1->n140);
    sub_00000001451696A0(&pArg1->n120);
    sub_0000000145168F20(&pArg1->n80);
    sub_0000000145169A30(&pArg1->n68);
    sub_0000000145157E50(&pArg1->n30);
    sub_0000000145169740(&pArg1->n20);
    sub_0000000145169A80(&pArg1->p08);
    sub_0000000145169A20(pArg1);
}
