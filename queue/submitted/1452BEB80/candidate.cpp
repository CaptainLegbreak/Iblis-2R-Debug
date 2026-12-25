// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452BEB80;
struct Object_1452BEB80_1;
struct Object_1452BEB80_1
{
    void* p00;                              // 0x00
    Object_1452BEB80* p08;                  // 0x08
};
struct Object_1452BEB80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452B7A10(void*);   // 0x00000001452B7A10
void* sub_00000001452C0C10(void*, void*);   // 0x00000001452C0C10
void* sub_00000001452C0D10(void*);   // 0x00000001452C0D10
void sub_00000001452C2540(void*);   // 0x00000001452C2540
void sub_00000001452D1410(void*, void*);   // 0x00000001452D1410

// 0x00000001452BEB80
void* sub_00000001452BEB80(void* pArg1)
{
    void* pLocal1 = operator new(152);
    Object_1452BEB80* pLocal2 = pLocal1 ? (Object_1452BEB80*)sub_00000001452B7A10(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1452BEB80_1 tLocal4;
    sub_00000001452C0D10(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001452D1410(&tLocal4, pLocal3);
    sub_00000001452C0C10(pArg1, &tLocal4);
    sub_00000001452C2540(&tLocal4);
    return pArg1;
}
