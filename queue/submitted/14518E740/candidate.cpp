// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518E740;
struct Object_14518E740_1;
struct Object_14518E740_1
{
    void* p00;                              // 0x00
    Object_14518E740* p08;                  // 0x08
};
struct Object_14518E740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145189CB0(void*, void*, void*, void*, void*);   // 0x0000000145189CB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_000000014518DF50(void*);   // 0x000000014518DF50
void* sub_0000000145191560(void*, void*);   // 0x0000000145191560
void* sub_00000001451915D0(void*);   // 0x00000001451915D0
void sub_00000001451933B0(void*);   // 0x00000001451933B0
void sub_00000001451A2BB0(void*, void*);   // 0x00000001451A2BB0

// 0x000000014518E740
void* sub_000000014518E740(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(120);
    Object_14518E740* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140352CE0(pArg5);
        void* pLocal4 = sub_000000014518DF50(pArg4);
        void* pLocal5 = sub_0000000140381610(pArg3);
        void* pLocal6 = sub_000000014518DF20(pArg2);
        pLocal2 = (Object_14518E740*)sub_0000000145189CB0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518E740* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_14518E740_1 tLocal9;
    sub_00000001451915D0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001451A2BB0(&tLocal9, pLocal8);
    sub_0000000145191560(pArg1, &tLocal9);
    sub_00000001451933B0(&tLocal9);
    return pArg1;
}
