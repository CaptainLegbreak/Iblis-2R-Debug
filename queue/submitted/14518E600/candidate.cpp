// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518E600;
struct Object_14518E600_1;
struct Object_14518E600_1
{
    void* p00;                              // 0x00
    Object_14518E600* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14518E600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145189BE0(void*, void*, void*, void*);   // 0x0000000145189BE0
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_000000014518DF50(void*);   // 0x000000014518DF50
void* sub_0000000145191560(void*, void*);   // 0x0000000145191560
void* sub_00000001451915D0(void*);   // 0x00000001451915D0
void sub_00000001451933B0(void*);   // 0x00000001451933B0
void sub_00000001451A2BB0(void*, void*);   // 0x00000001451A2BB0

// 0x000000014518E600
void* sub_000000014518E600(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(120);
    Object_14518E600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014518DF50(pArg4);
        void* pLocal4 = sub_0000000140381610(pArg3);
        void* pLocal5 = sub_000000014518DF20(pArg2);
        pLocal2 = (Object_14518E600*)sub_0000000145189BE0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518E600* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_14518E600_1 tLocal8;
    sub_00000001451915D0(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_00000001451A2BB0(&tLocal8, pLocal7);
    sub_0000000145191560(pArg1, &tLocal8);
    sub_00000001451933B0(&tLocal8);
    return pArg1;
}
