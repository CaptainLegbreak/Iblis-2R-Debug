// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145181D10;
struct Object_145181D10_1;
struct Object_145181D10_1
{
    void* p00;                              // 0x00
    Object_145181D10* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145181D10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000145181A40(void*, void*, void*, void*);   // 0x0000000145181A40
void* sub_00000001451821A0(void*, void*);   // 0x00000001451821A0
void* sub_0000000145182210(void*);   // 0x0000000145182210
void sub_00000001451822F0(void*);   // 0x00000001451822F0
void sub_0000000145182850(void*, void*);   // 0x0000000145182850

// 0x0000000145181D10
void* sub_0000000145181D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(336);
    Object_145181D10* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001403BE2C0(pArg4);
        void* pLocal4 = sub_0000000140381610(pArg3);
        void* pLocal5 = sub_0000000144FF1D30(pArg2);
        pLocal2 = (Object_145181D10*)sub_0000000145181A40(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145181D10* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_145181D10_1 tLocal8;
    sub_0000000145182210(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145182850(&tLocal8, pLocal7);
    sub_00000001451821A0(pArg1, &tLocal8);
    sub_00000001451822F0(&tLocal8);
    return pArg1;
}
