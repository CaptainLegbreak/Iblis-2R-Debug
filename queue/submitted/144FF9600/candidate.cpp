// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1A50;
struct Object_144FF9600;
struct Object_144FF9600_1;
struct Object_144FF9600_1
{
    void* p00;                              // 0x00
    Object_144FF9600* p08;                  // 0x08
};
struct Object_144FF9600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1A50(Object_144FC1A50*, void*, void*, void*, void*);   // 0x0000000144FC1A50
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E70(void*);   // 0x0000000144FF1E70
void* sub_0000000145007D80(void*, void*);   // 0x0000000145007D80
void* sub_0000000145007DF0(void*);   // 0x0000000145007DF0
void sub_00000001450113F0(void*);   // 0x00000001450113F0
void sub_0000000145038370(void*, void*);   // 0x0000000145038370

// 0x0000000144FF9600
void* sub_0000000144FF9600(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144FC1A50* pLocal1 = (Object_144FC1A50*)operator new(104);
    Object_144FF9600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DA0(pArg5);
        void* pLocal4 = sub_0000000144FF1E70(pArg4);
        void* pLocal5 = sub_0000000144FF1D80(pArg3);
        void* pLocal6 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF9600*)sub_0000000144FC1A50(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9600* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_144FF9600_1 tLocal9;
    sub_0000000145007DF0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_0000000145038370(&tLocal9, pLocal8);
    sub_0000000145007D80(pArg1, &tLocal9);
    sub_00000001450113F0(&tLocal9);
    return pArg1;
}
