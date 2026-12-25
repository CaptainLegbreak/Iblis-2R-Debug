// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E95E0;
struct Object_1451E95E0_1;
struct Object_1451E95E0_1
{
    void* p00;                              // 0x00
    Object_1451E95E0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1451E95E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001436FB270(void*);   // 0x00000001436FB270
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451E68A0(void*, void*, void*, void*);   // 0x00000001451E68A0
void* sub_00000001451E8CF0(void*);   // 0x00000001451E8CF0
void* sub_00000001451E8D00(void*);   // 0x00000001451E8D00
void* sub_00000001451EB470(void*, void*);   // 0x00000001451EB470
void* sub_00000001451EB520(void*);   // 0x00000001451EB520
void sub_00000001451ED1C0(void*);   // 0x00000001451ED1C0
void sub_00000001451F99B0(void*, void*);   // 0x00000001451F99B0

// 0x00000001451E95E0
void* sub_00000001451E95E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(832);
    Object_1451E95E0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001451E8D00(pArg4);
        void* pLocal4 = sub_00000001451E8CF0(pArg3);
        void* pLocal5 = sub_00000001436FB270(pArg2);
        pLocal2 = (Object_1451E95E0*)sub_00000001451E68A0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451E95E0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_1451E95E0_1 tLocal8;
    sub_00000001451EB520(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_00000001451F99B0(&tLocal8, pLocal7);
    sub_00000001451EB470(pArg1, &tLocal8);
    sub_00000001451ED1C0(&tLocal8);
    return pArg1;
}
