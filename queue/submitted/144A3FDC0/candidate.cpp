// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3FDC0;
struct Object_144A3FDC0_1;
struct Object_144A3FDC0_2;
struct Object_144A3FDC0_3;
struct Object_144A3FDC0_4;
struct Object_144A3FDC0_5;
struct Object_144A3FDC0_6;
struct Object_144A3FDC0_6
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144A3FDC0_5
{
    void* _unk0x00[5];
};
struct Object_144A3FDC0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A3FDC0_3
{
    void* _unk0x00[3];
};
struct Object_144A3FDC0_2
{
    void* _unk0x00[3];
};
struct Object_144A3FDC0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144A3FDC0
{
    char _unk0x00[0x38];
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000144A41840(void*, void*);   // 0x0000000144A41840
void* sub_0000000144A41D50(void*);   // 0x0000000144A41D50
void* sub_0000000144A43630(void*, void*);   // 0x0000000144A43630
void* sub_0000000144A44DE0(void*, void*, void*);   // 0x0000000144A44DE0
void* sub_0000000144A456A0(void*);   // 0x0000000144A456A0
void sub_0000000144A46540(void*, void*);   // 0x0000000144A46540
void* sub_0000000144A46640(void*, void*);   // 0x0000000144A46640
void sub_0000000144AF5920(void*, void*);   // 0x0000000144AF5920
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650
void* sub_0000000144E578A0(void*);   // 0x0000000144E578A0
void sub_0000000144E578F0(void*);   // 0x0000000144E578F0
void* sub_0000000144E57940(void*, void*);   // 0x0000000144E57940

// 0x0000000144A3FDC0
void* sub_0000000144A3FDC0(Object_144A3FDC0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144A3FDC0 tLocal1;
    sub_0000000144E578A0(&tLocal1);
    void* pLocal2 = &pArg1->n20;
    Object_144A3FDC0_2 tLocal3;
    sub_0000000144A44DE0(pLocal2, &tLocal3, pArg3);
    void* pLocal4 = &pArg1->n20;
    Object_144A3FDC0_3 tLocal5;
    if (sub_0000000144A41840(&tLocal3, sub_0000000144A43630(pLocal4, &tLocal5)))
    {
        sub_0000000144A46540(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&((Object_144A3FDC0_4*)sub_0000000144A41D50(&tLocal3))->n28));
        void* pLocal6 = sub_0000000144A456A0(&tLocal1);
        Object_144A3FDC0_5 tLocal7;
        Object_144A3FDC0_5* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000144B4C650(pLocal8, &((Object_144A3FDC0_6*)sub_0000000144A41D50(&tLocal3))->n48);
        sub_0000000144AF5920(pLocal9, pLocal6);
        sub_0000000144A46640(&tLocal1, pArg3);
    }
    sub_0000000144E57940(pArg2, &tLocal1);
    sub_0000000144E578F0(&tLocal1);
    return pArg2;
}
