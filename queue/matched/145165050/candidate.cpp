// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145160B70;
struct Object_145165050;
struct Object_145165050_1;
struct Object_145165050_1
{
    void* p00;                              // 0x00
    Object_145165050* p08;                  // 0x08
};
struct Object_145165050
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145160B70(Object_145160B70*, void*, void*, void*, void*);   // 0x0000000145160B70
void* sub_0000000145164C70(void*);   // 0x0000000145164C70
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_00000001451675E0(void*, void*);   // 0x00000001451675E0
void* sub_00000001451676E0(void*);   // 0x00000001451676E0
void sub_00000001451694C0(void*);   // 0x00000001451694C0
void sub_0000000145175860(void*, void*);   // 0x0000000145175860

// 0x0000000145165050
void* sub_0000000145165050(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_145160B70* pLocal1 = (Object_145160B70*)operator new(432);
    Object_145165050* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145164C70(pArg5);
        void* pLocal4 = sub_0000000145164C80(pArg4);
        void* pLocal5 = sub_0000000144FF1DA0(pArg3);
        void* pLocal6 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_145165050*)sub_0000000145160B70(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145165050* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_145165050_1 tLocal9;
    sub_00000001451676E0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145175860(&tLocal9, pLocal8);
    sub_00000001451675E0(pArg1, &tLocal9);
    sub_00000001451694C0(&tLocal9);
    return pArg1;
}
