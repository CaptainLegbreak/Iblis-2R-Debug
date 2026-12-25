// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1CFA0;
struct Object_144B1CFA0_1;
struct Object_144B1CFA0_1
{
    void* p00;                              // 0x00
    Object_144B1CFA0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144B1CFA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381700(void*);   // 0x0000000140381700
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B1CDC0(void*, void*, void*, void*);   // 0x0000000144B1CDC0
void* sub_0000000144B1D430(void*, void*);   // 0x0000000144B1D430
void* sub_0000000144B1D530(void*);   // 0x0000000144B1D530
void sub_0000000144B1D660(void*);   // 0x0000000144B1D660
void sub_0000000144B1EB40(void*, void*);   // 0x0000000144B1EB40

// 0x0000000144B1CFA0
void* sub_0000000144B1CFA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(80);
    Object_144B1CFA0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001405038E0(pArg4);
        void* pLocal4 = sub_00000001405038E0(pArg3);
        void* pLocal5 = sub_0000000140381700(pArg2);
        pLocal2 = (Object_144B1CFA0*)sub_0000000144B1CDC0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144B1CFA0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_144B1CFA0_1 tLocal8;
    sub_0000000144B1D530(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000144B1EB40(&tLocal8, pLocal7);
    sub_0000000144B1D430(pArg1, &tLocal8);
    sub_0000000144B1D660(&tLocal8);
    return pArg1;
}
