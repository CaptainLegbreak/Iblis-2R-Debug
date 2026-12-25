// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1452D1910;
struct Object_1452D1910_1;
struct Object_1452D1910_2;
struct Object_1452D1910_3;
struct Object_1452D1910_4;
struct Object_1452D1910_5;
struct Object_1452D1910_6;
struct Object_1452D1910_7;
struct Object_1452D1910_7
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1452D1910_6
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1452D1910_5
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1452D1910_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452D1910_3
{
    void* _unk0x00[4];
};
struct Object_1452D1910_2
{
    void* _unk0x00[3];
};
struct Object_1452D1910_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_1452D1910
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_1452D1910_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x47];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x5F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x67];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x1F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x2F];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

extern char g_00000001493C5068[];   // 0x00000001493C5068
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void sub_0000000143CAD0A0(void*);   // 0x0000000143CAD0A0
bool sub_00000001452D65E0(void*, void*);   // 0x00000001452D65E0
bool sub_00000001452D6610(void*, void*);   // 0x00000001452D6610
void sub_00000001452DB710(void*);   // 0x00000001452DB710
void sub_00000001452DB730(void*);   // 0x00000001452DB730
void sub_00000001452DB750(void*);   // 0x00000001452DB750
void sub_00000001452DB810(void*);   // 0x00000001452DB810
void sub_00000001452DB870(void*);   // 0x00000001452DB870
void sub_00000001452DB900(void*);   // 0x00000001452DB900
bool sub_00000001452DBC90(void*, void*);   // 0x00000001452DBC90
void* sub_00000001452DC220(void*);   // 0x00000001452DC220
void* sub_00000001452DC330(void*);   // 0x00000001452DC330
void* sub_00000001452DC500(void*);   // 0x00000001452DC500
void* sub_00000001452E16B0(void*, void*);   // 0x00000001452E16B0
void sub_00000001452E18B0(void*);   // 0x00000001452E18B0
void* sub_00000001452E2190(void*, void*);   // 0x00000001452E2190
void sub_000000014540D1A0(void*);   // 0x000000014540D1A0

// 0x00000001452D1910
void sub_00000001452D1910(Object_1452D1910* pArg1)
{
    pArg1->p00 = g_00000001493C5068;
    pArg1->p10->Slot3(&pArg1->n88);
    void* pLocal1 = &pArg1->n1A8;
    Object_1452D1910_2 tLocal2;
    sub_00000001452E16B0(pLocal1, &tLocal2);
    Object_1452D1910_3 tLocal3;
    sub_00000001452E2190(pLocal1, &tLocal3);
    for (; sub_00000001452DBC90(&tLocal2, &tLocal3); sub_00000001452DC500(&tLocal2))
    {
        Object_1452D1910_4* pLocal4 = (Object_1452D1910_4*)sub_00000001452DC330(&tLocal2);
        if (sub_00000001452D65E0(&pLocal4->n28, nullptr) && sub_00000001452D6610(&((Object_1452D1910_5*)sub_00000001452DC220(&pLocal4->n28))->n48, nullptr))
        {
            Object_1452D1910_6* pLocal5 = (Object_1452D1910_6*)((Object_14517BF50*)(&((Object_1452D1910_7*)sub_00000001452DC220(&pLocal4->n28))->n48))->operator->();
            pLocal5->Slot1();
        }
    }
    sub_00000001452E18B0(&pArg1->n1A8);
    sub_00000001406C2900(&pArg1->n1D8);
    sub_00000001452DB730(&pArg1->n1A8);
    sub_00000001452DB750(&pArg1->n180);
    sub_00000001452DB710(&pArg1->n160);
    sub_000000014540D1A0(&pArg1->nF8);
    sub_00000001452DB810(&pArg1->n98);
    sub_00000001452DB900(&pArg1->n88);
    sub_00000001452DB870(&pArg1->n40);
    sub_0000000143CAD0A0(pArg1);
}
