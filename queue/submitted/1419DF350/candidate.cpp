// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DF350;
struct Object_1419DF350_1;
struct Object_1419DF350_2;
struct Object_1419DF350_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1419DF350_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1419DF350
{
    Object_1419DF350_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000146014FF2[];   // 0x0000000146014FF2
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419DCC10(void*, void*, void*);   // 0x00000001419DCC10
void* sub_00000001419DCC90(void*, void*);   // 0x00000001419DCC90
void* sub_00000001419E0570(void*, void*);   // 0x00000001419E0570
void* sub_00000001419E0EA0(void*, void*, void*, void*);   // 0x00000001419E0EA0
void* sub_00000001419E1230(void*, void*, void*);   // 0x00000001419E1230
void* sub_00000001419E1950(void*, void*);   // 0x00000001419E1950

// 0x00000001419DF350
void* sub_00000001419DF350(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001419DCC90(&nLocal2, sub_00000001419E0570(pArg1, &nLocal1));
    Object_1419DF350 tLocal3;
    sub_00000001419E1230(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1419DF350_1* pLocal4 = (Object_1419DF350_1*)sub_00000001419E1950(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)96, pLocal4);
        void* pLocal6 = sub_00000001403352C0(pArg2);
        sub_00000001419DCC10(pLocal5, g_0000000146014FF2, pLocal6);
        sub_00000001419E0EA0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
