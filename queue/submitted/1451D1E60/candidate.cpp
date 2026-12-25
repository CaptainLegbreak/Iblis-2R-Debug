// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CF3B0;
struct Object_1451D1E60;
struct Object_1451D1E60_1;
struct Object_1451D1E60_2;
struct Object_1451D1E60_2
{
    Object_1451D1E60_1* p00;                // 0x00
    Object_1451D1E60* p08;                  // 0x08
};
struct Object_1451D1E60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1451D1E60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_00000001451CF3B0(Object_1451CF3B0*, void*, void*, void*, void*);   // 0x00000001451CF3B0
void* sub_00000001451D1E30(void*);   // 0x00000001451D1E30
void* sub_00000001451D2090(void*, void*);   // 0x00000001451D2090
void* sub_00000001451D2880(void*, void*);   // 0x00000001451D2880
void* sub_00000001451D28F0(void*);   // 0x00000001451D28F0
void sub_00000001451D2FD0(void*);   // 0x00000001451D2FD0

// 0x00000001451D1E60
void* sub_00000001451D1E60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1451CF3B0* pLocal1 = (Object_1451CF3B0*)operator new(288);
    Object_1451D1E60* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001403BE2C0(pArg5);
        void* pLocal4 = sub_0000000144FF1DA0(pArg4);
        void* pLocal5 = sub_00000001451D1E30(pArg3);
        void* pLocal6 = sub_0000000144FF1D80(pArg2);
        pLocal2 = (Object_1451D1E60*)sub_00000001451CF3B0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451D1E60* pLocal7 = pLocal2;
    Object_1451D1E60_1* pLocal8 = (Object_1451D1E60_1*)(&pLocal7->n10);
    Object_1451D1E60_2 tLocal9;
    sub_00000001451D28F0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001451D2090(&tLocal9, pLocal8 ? &pLocal8->n10 : nullptr);
    sub_00000001451D2880(pArg1, &tLocal9);
    sub_00000001451D2FD0(&tLocal9);
    return pArg1;
}
