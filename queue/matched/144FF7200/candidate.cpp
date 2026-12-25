// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF7200;
struct Object_144FF7200_1;
struct Object_144FF7200_1
{
    void* p00;                              // 0x00
    Object_144FF7200* p08;                  // 0x08
};
struct Object_144FF7200
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2DD0(void*, void*, void*, void*, void*);   // 0x0000000144FC2DD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145006770(void*, void*);   // 0x0000000145006770
void* sub_00000001450067E0(void*);   // 0x00000001450067E0
void sub_0000000145010C30(void*);   // 0x0000000145010C30
void sub_00000001450381B0(void*, void*);   // 0x00000001450381B0

// 0x0000000144FF7200
void* sub_0000000144FF7200(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(280);
    Object_144FF7200* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1D10(pArg5);
        void* pLocal4 = sub_0000000144FF1C60(pArg4);
        void* pLocal5 = sub_0000000144FF1C80(pArg3);
        void* pLocal6 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_144FF7200*)sub_0000000144FC2DD0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF7200* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_144FF7200_1 tLocal9;
    sub_00000001450067E0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001450381B0(&tLocal9, pLocal8);
    sub_0000000145006770(pArg1, &tLocal9);
    sub_0000000145010C30(&tLocal9);
    return pArg1;
}
