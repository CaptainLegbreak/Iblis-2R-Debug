// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145189DB0;
struct Object_14518E8B0;
struct Object_14518E8B0_1;
struct Object_14518E8B0_1
{
    void* p00;                              // 0x00
    Object_14518E8B0* p08;                  // 0x08
};
struct Object_14518E8B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145189DB0(Object_145189DB0*, void*, void*, void*, void*, void*);   // 0x0000000145189DB0
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_000000014518DF50(void*);   // 0x000000014518DF50
void* sub_0000000145191560(void*, void*);   // 0x0000000145191560
void* sub_00000001451915D0(void*);   // 0x00000001451915D0
void sub_00000001451933B0(void*);   // 0x00000001451933B0
void sub_00000001451A2BB0(void*, void*);   // 0x00000001451A2BB0

// 0x000000014518E8B0
void* sub_000000014518E8B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_145189DB0* pLocal1 = (Object_145189DB0*)operator new(120);
    Object_14518E8B0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140381600(pArg6);
        void* pLocal4 = sub_0000000140352CE0(pArg5);
        void* pLocal5 = sub_000000014518DF50(pArg4);
        void* pLocal6 = sub_0000000140381610(pArg3);
        void* pLocal7 = sub_000000014518DF20(pArg2);
        pLocal2 = (Object_14518E8B0*)sub_0000000145189DB0(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518E8B0* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_14518E8B0_1 tLocal10;
    sub_00000001451915D0(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_00000001451A2BB0(&tLocal10, pLocal9);
    sub_0000000145191560(pArg1, &tLocal10);
    sub_00000001451933B0(&tLocal10);
    return pArg1;
}
