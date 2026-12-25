// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416333A0;
struct Object_1416333A0_1;
struct Object_1416333A0_1
{
    void* p00;                              // 0x00
    Object_1416333A0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1416333A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141633140(void*, void*);   // 0x0000000141633140
void* sub_0000000141633340(void*);   // 0x0000000141633340
void* sub_0000000141633530(void*, void*);   // 0x0000000141633530
void* sub_00000001416335A0(void*);   // 0x00000001416335A0
void sub_0000000141633740(void*);   // 0x0000000141633740
void sub_0000000141633C30(void*, void*);   // 0x0000000141633C30
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001416333A0
void* sub_00000001416333A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(736);
    Object_1416333A0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141633340(pArg2);
        pLocal2 = (Object_1416333A0*)sub_0000000141633140(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1416333A0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_1416333A0_1 tLocal6;
    sub_00000001416335A0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000141633C30(&tLocal6, pLocal5);
    sub_0000000141633530(pArg1, &tLocal6);
    sub_0000000141633740(&tLocal6);
    return pArg1;
}
