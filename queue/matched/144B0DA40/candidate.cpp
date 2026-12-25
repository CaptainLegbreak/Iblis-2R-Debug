// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0DA40;
struct Object_144B0DA40_1;
struct Object_144B0DA40_2;
struct Object_144B0DA40_3;
struct sub_0000000144B0D930_Object;
struct Object_144B0DA40_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144B0DA40_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_144B0DA40_1
{
    void* _unk0x00[3];
};
struct Object_144B0DA40
{
    void* _unk0x00[3];
};
struct sub_0000000144B0D930_Object
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000144B11000(void*, void*);   // 0x0000000144B11000
void* sub_0000000144B111D0(void*);   // 0x0000000144B111D0
void* sub_0000000144B11230(void*);   // 0x0000000144B11230
void* sub_0000000144B11850(void*, int);   // 0x0000000144B11850
void* sub_0000000144B13430(void*, void*);   // 0x0000000144B13430
void sub_0000000144B13570(void*);   // 0x0000000144B13570
void* sub_0000000144B13780(void*, void*);   // 0x0000000144B13780

// 0x0000000144B0DA40
void sub_0000000144B0DA40(sub_0000000144B0D930_Object* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_144B0DA40 tLocal2;
    sub_0000000144B13430(pLocal1, &tLocal2);
    Object_144B0DA40_1 tLocal3;
    Object_144B0DA40_2 tLocal4;
    for (; sub_0000000144B11000(&tLocal2, sub_0000000144B13780(tLocal4.p00 = &pArg1->n08, &tLocal3)); sub_0000000144B11230(&tLocal2))
    {
        void* pLocal5 = ((Object_144B0DA40_3*)sub_0000000144B111D0(&tLocal2))->p08;
        if (pLocal5)
            tLocal4.p08 = sub_0000000144B11850(pLocal5, 1);
        else
            tLocal4.p08 = nullptr;
    }
    sub_0000000144B13570(&pArg1->n08);
}
