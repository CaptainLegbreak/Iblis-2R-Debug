// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BAB90;
struct Object_1415E70C0;
struct UNIT;
struct Object_1408BAB90
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1415E70C0
{
    char _unk0x00[0x548];
    int n548;                               // 0x548
    char _unk0x54C[0x8C];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x1F];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2C];
    unsigned char n625;                     // 0x625
};

int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140498710(float);   // 0x0000000140498710
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140512E70(void*, void*, int);   // 0x0000000140512E70
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_00000001406995C0(int);   // 0x00000001406995C0
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
bool sub_00000001408BFA10(int);   // 0x00000001408BFA10
void* sub_00000001408C2580(void*, void*);   // 0x00000001408C2580
bool sub_00000001408C26E0(void*);   // 0x00000001408C26E0
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415E70C0(Object_1415E70C0*, int);   // 0x00000001415E70C0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001408BAB90
void sub_00000001408BAB90(Object_1415E70C0* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001406995C0(1);
        unsigned char nLocal3 = sub_0000000140A47F70(pLocal1) ? true : false;
        if (nArg2 != 0 || !sub_00000001415B5DE0(pLocal2) || pArg1->n548 != 0 || nLocal3)
            sub_00000001415E70C0(pArg1, nArg2);
        return;
    }
    void* pLocal4 = sub_0000000140512880();
    int nLocal5 = sub_0000000140367E00();
    Object_1408BAB90 tLocal6;
    sub_0000000140512E70(pLocal4, &tLocal6, nLocal5);
    float fLocal7 = sub_0000000140498710(sub_00000001408BFA10(nArg2) ? tLocal6.f00 : tLocal6.f04);
    bool bLocal8 = fLocal7 >= 0.5f;
    float fLocal9;
    if (pArg1->n625 && bLocal8)
        fLocal9 = fLocal7;
    else
        fLocal9 = 1.0f;
    void* pLocal10 = &pArg1->n5F8;
    *(float*)sub_00000001408C2580(pLocal10, &nArg2) = fLocal9;
    sub_000000014158F900();
    if (!sub_00000001408C26E0(&pArg1->n5D8))
    {
        void* pLocal11 = (void*)TIME_GetNanoseconds();
        sub_00000001406AC8E0(&pArg1->n5D8, &pLocal11);
    }
}
