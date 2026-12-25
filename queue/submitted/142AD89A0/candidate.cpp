// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD89A0;
struct Object_142AD89A0_1;
struct Object_142AD89A0_2;
struct Object_142AD89A0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142AD89A0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142AD89A0
{
    Object_142AD89A0_2* p00;                // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001478F8017[];   // 0x00000001478F8017
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ABD080(void*, void*, void*);   // 0x0000000142ABD080
void* sub_0000000142ABD1B0(void*, void*);   // 0x0000000142ABD1B0
void* sub_0000000142ADF840(void*, void*);   // 0x0000000142ADF840
void* sub_0000000142AE1090(void*, void*, void*, void*);   // 0x0000000142AE1090
void* sub_0000000142AE18A0(void*, void*, void*);   // 0x0000000142AE18A0
void* sub_0000000142AE2740(void*, void*);   // 0x0000000142AE2740

// 0x0000000142AD89A0
void* sub_0000000142AD89A0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142ABD1B0(&nLocal2, sub_0000000142ADF840(pArg1, &nLocal1));
    Object_142AD89A0 tLocal3;
    sub_0000000142AE18A0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_142AD89A0_1* pLocal4 = (Object_142AD89A0_1*)sub_0000000142AE2740(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)136, pLocal4);
        void* pLocal6 = sub_00000001403352C0(pArg2);
        sub_0000000142ABD080(pLocal5, g_00000001478F8017, pLocal6);
        sub_0000000142AE1090(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
