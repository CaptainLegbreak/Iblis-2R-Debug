// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EACA0;
struct Object_1452EACA0_1;
struct Object_1452EACA0_1
{
    void* p00;                              // 0x00
    Object_1452EACA0* p08;                  // 0x08
};
struct Object_1452EACA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_00000001452E9F20(void*, void*, void*, void*, void*);   // 0x00000001452E9F20
void* sub_00000001452EAC70(void*);   // 0x00000001452EAC70
void* sub_00000001452EAC80(void*);   // 0x00000001452EAC80
void* sub_00000001452EB3B0(void*, void*);   // 0x00000001452EB3B0
void* sub_00000001452EB420(void*);   // 0x00000001452EB420
void sub_00000001452EB8D0(void*);   // 0x00000001452EB8D0
void sub_00000001452EDAC0(void*, void*);   // 0x00000001452EDAC0

// 0x00000001452EACA0
void* sub_00000001452EACA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(88);
    Object_1452EACA0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001452EAC80(pArg5);
        void* pLocal4 = sub_00000001452EAC70(pArg4);
        void* pLocal5 = sub_00000001403BE2C0(pArg3);
        void* pLocal6 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_1452EACA0*)sub_00000001452E9F20(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1452EACA0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1452EACA0_1 tLocal9;
    sub_00000001452EB420(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001452EDAC0(&tLocal9, pLocal8);
    sub_00000001452EB3B0(pArg1, &tLocal9);
    sub_00000001452EB8D0(&tLocal9);
    return pArg1;
}
