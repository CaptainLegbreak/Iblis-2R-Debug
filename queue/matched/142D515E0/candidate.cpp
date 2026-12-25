// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D515E0;
struct Object_142D515E0_1;
struct Object_142D515E0_2;
struct Object_142D515E0_3;
struct Object_1430C0B10_Arg13;
struct Object_1430C0B10_Arg13
{
    char _unk0x00[0x10];
};
struct Object_142D515E0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142D515E0_2
{
    void* _unk0x00[5];
};
struct Object_142D515E0_1
{
    char _unk0x00[0x10];
};
struct Object_142D515E0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142D4C0A0(int);   // 0x0000000142D4C0A0
void sub_0000000142D4EA50(void*, void*, int);   // 0x0000000142D4EA50
void* sub_0000000142D52D80(void*);   // 0x0000000142D52D80
void* sub_0000000142D53260(void*);   // 0x0000000142D53260
void sub_0000000142D54D10(void*, void*);   // 0x0000000142D54D10
void sub_0000000142D54D50(void*, void*);   // 0x0000000142D54D50
float sub_00000001430C0B10(void*, void*, void*, int, int, unsigned char, unsigned char, int, int, void*, void*, void*, Object_1430C0B10_Arg13, unsigned char, unsigned char);   // 0x00000001430C0B10

// 0x0000000142D515E0
void sub_0000000142D515E0(Object_142D515E0* pArg1, Object_142D515E0_3* pArg2, void* pArg3, unsigned char nArg4, int nArg5, unsigned int nArg6)
{
    pArg1->p00 = pArg3;
    pArg1->n08 = nArg6;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142D54D50(pLocal1, (void*)(unsigned long long)nArg6);
    void* pLocal2 = sub_0000000142D53260(&pArg1->n10);
    void* pLocal3 = sub_0000000142D52D80(&pArg1->n10);
    sub_0000000142D4EA50(pLocal3, pLocal2, 0);
    void* pLocal4 = &pArg1->n28;
    sub_0000000142D54D10(pLocal4, (void*)(unsigned long long)nArg6);
    Object_142D515E0_1 tLocal5 = {};
    void* pLocal6 = sub_0000000142D4C0A0(nArg5);
    void* pLocal7 = &pArg1->n48;
    Object_142D515E0_2 tLocal8;
    Object_142D515E0_2* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000142C86A90(pLocal9, nullptr);
    int nLocal11 = sub_0000000141023070(1, 8);
    int nLocal12 = sub_0000000141023070(1, 8);
    void* pLocal13 = pLocal6;
    void* pLocal14 = pLocal13;
    void* pLocal15 = pLocal14;
    void* pLocal16 = pArg2->p10;
    void* pLocal17;
    sub_00000001430C0B10(pLocal7, pLocal16, pLocal15, nLocal12, nLocal11, 0, nArg4, nArg5, nArg6, &pLocal17, pArg3, pLocal10, *(Object_1430C0B10_Arg13*)(&tLocal5), 1, 0);
}
