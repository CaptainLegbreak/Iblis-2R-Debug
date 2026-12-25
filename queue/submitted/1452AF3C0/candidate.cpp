// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452AF3C0;
struct Object_1452AF3C0_1;
struct Object_1452AF3C0_1
{
    void* p00;                              // 0x00
    Object_1452AF3C0* p08;                  // 0x08
};
struct Object_1452AF3C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452AE070(void*, void*, void*, void*, void*);   // 0x00000001452AE070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452AF0D0(void*);   // 0x00000001452AF0D0
void* sub_00000001452AFA50(void*, void*);   // 0x00000001452AFA50
void* sub_00000001452AFAC0(void*);   // 0x00000001452AFAC0
void sub_00000001452AFEA0(void*);   // 0x00000001452AFEA0
void sub_00000001452B2C50(void*, void*);   // 0x00000001452B2C50

// 0x00000001452AF3C0
void* sub_00000001452AF3C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(56);
    Object_1452AF3C0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140600B90(pArg5);
        void* pLocal4 = sub_000000014074B3C0(pArg4);
        void* pLocal5 = sub_0000000140352CE0(pArg3);
        void* pLocal6 = sub_00000001452AF0D0(pArg2);
        pLocal2 = (Object_1452AF3C0*)sub_00000001452AE070(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1452AF3C0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1452AF3C0_1 tLocal9;
    sub_00000001452AFAC0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001452B2C50(&tLocal9, pLocal8);
    sub_00000001452AFA50(pArg1, &tLocal9);
    sub_00000001452AFEA0(&tLocal9);
    return pArg1;
}
