// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E49C0;
struct Object_1457E49C0_1;
struct Object_1457E49C0_2;
struct Object_1457E49C0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1457E49C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1457E49C0
{
    Object_1457E49C0_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001494AAEA6[];   // 0x00000001494AAEA6
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001457E3920(void*, void*, void*);   // 0x00000001457E3920
void* sub_00000001457E3A70(void*, void*);   // 0x00000001457E3A70
void* sub_00000001457E51E0(void*, void*);   // 0x00000001457E51E0
void* sub_00000001457E5360(void*, void*, void*, void*);   // 0x00000001457E5360
void* sub_00000001457E56F0(void*, void*, void*);   // 0x00000001457E56F0
void* sub_00000001457E5B40(void*, void*);   // 0x00000001457E5B40

// 0x00000001457E49C0
void* sub_00000001457E49C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001457E3A70(&nLocal2, sub_00000001457E51E0(pArg1, &nLocal1));
    Object_1457E49C0 tLocal3;
    sub_00000001457E56F0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1457E49C0_1* pLocal4 = (Object_1457E49C0_1*)sub_00000001457E5B40(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)80, pLocal4);
        void* pLocal6 = sub_00000001403352C0(pArg2);
        sub_00000001457E3920(pLocal5, g_00000001494AAEA6, pLocal6);
        sub_00000001457E5360(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
