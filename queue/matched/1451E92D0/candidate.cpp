// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E92D0;
struct Object_1451E92D0_1;
struct Object_1451E92D0_1
{
    void* p00;                              // 0x00
    Object_1451E92D0* p08;                  // 0x08
};
struct Object_1451E92D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451E5F30(void*, void*, void*);   // 0x00000001451E5F30
void* sub_00000001451E8CC0(void*);   // 0x00000001451E8CC0
void* sub_00000001451EB1D0(void*, void*);   // 0x00000001451EB1D0
void* sub_00000001451EB2D0(void*);   // 0x00000001451EB2D0
void sub_00000001451ED100(void*);   // 0x00000001451ED100
void sub_00000001451F9980(void*, void*);   // 0x00000001451F9980

// 0x00000001451E92D0
void* sub_00000001451E92D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(272);
    Object_1451E92D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140F7EAB0(pArg3);
        void* pLocal4 = sub_00000001451E8CC0(pArg2);
        pLocal2 = (Object_1451E92D0*)sub_00000001451E5F30(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451E92D0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_1451E92D0_1 tLocal7;
    sub_00000001451EB2D0(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001451F9980(&tLocal7, pLocal6);
    sub_00000001451EB1D0(pArg1, &tLocal7);
    sub_00000001451ED100(&tLocal7);
    return pArg1;
}
