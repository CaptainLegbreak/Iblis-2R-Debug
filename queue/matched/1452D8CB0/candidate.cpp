// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D8CB0;
struct Object_1452D8CB0_1;
struct Object_1452D8CB0_1
{
    void* p00;                              // 0x00
    Object_1452D8CB0* p08;                  // 0x08
};
struct Object_1452D8CB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452D4EB0(void*);   // 0x00000001452D4EB0
void* sub_00000001452DA430(void*, void*);   // 0x00000001452DA430
void* sub_00000001452DA4A0(void*);   // 0x00000001452DA4A0
void sub_00000001452DB690(void*);   // 0x00000001452DB690
void sub_00000001452E5AA0(void*, void*);   // 0x00000001452E5AA0

// 0x00000001452D8CB0
void* sub_00000001452D8CB0(void* pArg1)
{
    void* pLocal1 = operator new(112);
    Object_1452D8CB0* pLocal2 = pLocal1 ? (Object_1452D8CB0*)sub_00000001452D4EB0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1452D8CB0_1 tLocal4;
    sub_00000001452DA4A0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001452E5AA0(&tLocal4, pLocal3);
    sub_00000001452DA430(pArg1, &tLocal4);
    sub_00000001452DB690(&tLocal4);
    return pArg1;
}
